#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEAKDAJJPGC.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFEHKHEMLGK_ICEHLGLBANA_OFFSET UNITYSDK_OFFSET(0x216CD380)
#define MFEHKHEMLGK__CCTOR_OFFSET UNITYSDK_OFFSET(0x216CCAD0)

inline static constexpr unsigned int MFEHKHEMLGK_TypeDefinitionIndex = 100615;

class MFEHKHEMLGK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::CEAKDAJJPGC, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>** StaticGet_EEPDOKAAKLK()
	{
		return (::System::Collections::Generic::Dictionary_2<::CEAKDAJJPGC, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(MFEHKHEMLGK_TypeDefinitionIndex)->GetStaticField(0x569B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFEHKHEMLGK__CCTOR_OFFSET))();
	}

	static ::System::String* ICEHLGLBANA(::CEAKDAJJPGC MDJNKHPNPID, ::System::Int32 ILJINLJKGPI)
	{
		return ((::System::String*(*)(::CEAKDAJJPGC, ::System::Int32))((::PBYTE)hIl2Cpp + MFEHKHEMLGK_ICEHLGLBANA_OFFSET))(MDJNKHPNPID, ILJINLJKGPI);
	}
};
