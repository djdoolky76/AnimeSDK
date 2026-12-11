#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Audio/VoiceActing/ContentFrom.h"

namespace System { class String; }

#define A084E968652F65E6_AAEE2A07A7EAA144_OFFSET UNITYSDK_OFFSET(0xD37ECE0)
#define A084E968652F65E6_AEC698BCB76FAFC8_OFFSET UNITYSDK_OFFSET(0xD37EBC0)
#define A084E968652F65E6_AEE3B51441644305_OFFSET UNITYSDK_OFFSET(0xD37E8E0)
#define A084E968652F65E6_AFB0E70A25204ED1_OFFSET UNITYSDK_OFFSET(0xD37F050)
#define A084E968652F65E6_B20D641A907027DB_OFFSET UNITYSDK_OFFSET(0xD37F480)
#define A084E968652F65E6__CCTOR_OFFSET UNITYSDK_OFFSET(0xD37EC90)
#define A084E968652F65E6__CTOR_OFFSET UNITYSDK_OFFSET(0xD37F7F0)

inline static constexpr unsigned int A084E968652F65E6_TypeDefinitionIndex = 18220;

class A084E968652F65E6
{
public:
	static ::System::String** StaticGet_FBEF25711E2B49E2()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A084E968652F65E6_TypeDefinitionIndex)->GetStaticField(0x10B28, 2);
	}
	static ::System::String** StaticGet_F848E1F88975479E()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A084E968652F65E6_TypeDefinitionIndex)->GetStaticField(0x10B30, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A084E968652F65E6__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A084E968652F65E6__CTOR_OFFSET))(this);
	}

	static ::System::String* AEE3B51441644305(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + A084E968652F65E6_AEE3B51441644305_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}

	static ::System::String* AEC698BCB76FAFC8(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + A084E968652F65E6_AEC698BCB76FAFC8_OFFSET))(F001312809ED3B48);
	}

	static ::System::String* AAEE2A07A7EAA144(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + A084E968652F65E6_AAEE2A07A7EAA144_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}

	static ::System::Boolean AFB0E70A25204ED1(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::UInt32 FACD45542242DFC4, ::System::UInt32 EB446DCD5C87CBD9, ::System::Int32 BA5D5CDA73A672EC, ::System::String*& F70FDBCF6787E861)
	{
		return ((::System::Boolean(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + A084E968652F65E6_AFB0E70A25204ED1_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, FACD45542242DFC4, EB446DCD5C87CBD9, BA5D5CDA73A672EC, F70FDBCF6787E861);
	}

	static ::System::String* B20D641A907027DB(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + A084E968652F65E6_B20D641A907027DB_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}
};
