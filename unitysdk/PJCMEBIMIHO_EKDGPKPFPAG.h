#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/PJCMEBIMIHO_JPLGLMFHIIL.h"
#include "unitysdk/System/Object.h"

class CANEHIHMEGI;
class EIDHHAKMHHP;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJCMEBIMIHO_EKDGPKPFPAG_HJGOBGOMAGA_OFFSET UNITYSDK_OFFSET(0x14C9B050)
#define PJCMEBIMIHO_EKDGPKPFPAG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9AF50)

inline static constexpr unsigned int PJCMEBIMIHO_EKDGPKPFPAG_TypeDefinitionIndex = 96964;

class PJCMEBIMIHO_EKDGPKPFPAG : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle PLGEMEPCDBA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* GDCELPAKJOI; // 0x20
	::EIDHHAKMHHP* EOFEBPFIEAI; // 0x28
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* OOHHBFEDJPJ; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* NDPLGNLPNIP; // 0x38
	::CANEHIHMEGI* NOACODHKEGA; // 0x40
	::PJCMEBIMIHO_JPLGLMFHIIL CIDBLHKGBDI; // 0x48
	::System::Int32 JOCEBJFKJFO; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_EKDGPKPFPAG__CTOR_OFFSET))(this);
	}

	::System::Void HJGOBGOMAGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCMEBIMIHO_EKDGPKPFPAG_HJGOBGOMAGA_OFFSET))(this);
	}
};
