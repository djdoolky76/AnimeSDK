#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/EffectResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COBIHDABJBF.h"

class JDONJGLCHIO_FGDPJKPGBKC;
class KJKOHJBAPFE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MMHANJKAHDO_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x14DFB840)
#define MMHANJKAHDO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFB830)

inline static constexpr unsigned int MMHANJKAHDO_TypeDefinitionIndex = 40479;

class MMHANJKAHDO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KJKOHJBAPFE*>* IHHMLHAHPNP; // 0x10
	::MoleMole::HollowChessboard::EffectResult DFODBPJCNLA; // 0x18

	::System::Void _ctor(::MoleMole::HollowChessboard::EffectResult FEJGHKDKIIL, ::System::Collections::Generic::List_1<::KJKOHJBAPFE*>* HAAPKECPPIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::EffectResult, ::System::Collections::Generic::List_1<::KJKOHJBAPFE*>*))((::PBYTE)hIl2Cpp + MMHANJKAHDO__CTOR_OFFSET))(this, FEJGHKDKIIL, HAAPKECPPIK);
	}

	::System::Boolean FJINLJIFIMD(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& GNEHJPHPGAK, ::JDONJGLCHIO_FGDPJKPGBKC* JFOCNGJBBPF, ::MoleMole::HollowChessboard::EffectResult& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*, ::MoleMole::HollowChessboard::EffectResult&))((::PBYTE)hIl2Cpp + MMHANJKAHDO_FJINLJIFIMD_OFFSET))(this, JILBHLABKNK, GNEHJPHPGAK, JFOCNGJBBPF, FEJGHKDKIIL);
	}
};
