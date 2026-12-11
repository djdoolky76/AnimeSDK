#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Audio/VoiceActing/ContentFrom.h"

namespace System { class String; }

#define F7A054409EA95803_A528C73BBBBB6C40_OFFSET UNITYSDK_OFFSET(0xA3983F0)
#define F7A054409EA95803_AEC698BCB76FAFC8_OFFSET UNITYSDK_OFFSET(0xA3982E0)
#define F7A054409EA95803_B20D641A907027DB_OFFSET UNITYSDK_OFFSET(0xA398830)
#define F7A054409EA95803_F6FE90706D57EE6E_OFFSET UNITYSDK_OFFSET(0xA398760)
#define F7A054409EA95803__CCTOR_OFFSET UNITYSDK_OFFSET(0xA3983B0)
#define F7A054409EA95803__CTOR_OFFSET UNITYSDK_OFFSET(0xA398BA0)

inline static constexpr unsigned int F7A054409EA95803_TypeDefinitionIndex = 24722;

class F7A054409EA95803
{
public:
	static ::System::String** StaticGet_F848E1F88975479E()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F7A054409EA95803_TypeDefinitionIndex)->GetStaticField(0xA1F8, 2);
	}
	static ::System::String** StaticGet_F521F6C1F4B209EE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F7A054409EA95803_TypeDefinitionIndex)->GetStaticField(0xA200, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F7A054409EA95803__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7A054409EA95803__CTOR_OFFSET))(this);
	}

	static ::System::String* AEC698BCB76FAFC8(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + F7A054409EA95803_AEC698BCB76FAFC8_OFFSET))(F001312809ED3B48);
	}

	static ::System::String* A528C73BBBBB6C40(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + F7A054409EA95803_A528C73BBBBB6C40_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}

	static ::System::String* F6FE90706D57EE6E(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + F7A054409EA95803_F6FE90706D57EE6E_OFFSET))(F001312809ED3B48);
	}

	static ::System::String* B20D641A907027DB(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + F7A054409EA95803_B20D641A907027DB_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}
};
