#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Audio/VoiceActing/ContentFrom.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B14BB40EE93B4BD2_A528C73BBBBB6C40_OFFSET UNITYSDK_OFFSET(0xC98A580)
#define B14BB40EE93B4BD2_AB94A210DD675F27_OFFSET UNITYSDK_OFFSET(0xC98AA20)
#define B14BB40EE93B4BD2_AEC698BCB76FAFC8_OFFSET UNITYSDK_OFFSET(0xC989A90)
#define B14BB40EE93B4BD2_B20D641A907027DB_OFFSET UNITYSDK_OFFSET(0xC989720)
#define B14BB40EE93B4BD2_B2A57DB34DBCCD50_OFFSET UNITYSDK_OFFSET(0xC989FF0)
#define B14BB40EE93B4BD2_E516F4E0AD396B9B_OFFSET UNITYSDK_OFFSET(0xC98A1D0)
#define B14BB40EE93B4BD2_EBC2A55183BBD7B2_OFFSET UNITYSDK_OFFSET(0xC98A8F0)
#define B14BB40EE93B4BD2_F57A095235184998_OFFSET UNITYSDK_OFFSET(0xC98AD30)
#define B14BB40EE93B4BD2_F6FE90706D57EE6E_OFFSET UNITYSDK_OFFSET(0xC989ED0)
#define B14BB40EE93B4BD2_FD031E39A5FBE27B_OFFSET UNITYSDK_OFFSET(0xC989B60)
#define B14BB40EE93B4BD2__CCTOR_OFFSET UNITYSDK_OFFSET(0xC989FA0)
#define B14BB40EE93B4BD2__CTOR_OFFSET UNITYSDK_OFFSET(0xC98A170)

inline static constexpr unsigned int B14BB40EE93B4BD2_TypeDefinitionIndex = 15072;

class B14BB40EE93B4BD2
{
public:
	static ::System::String** StaticGet_BB0E6A14A7CEBD0E()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(B14BB40EE93B4BD2_TypeDefinitionIndex)->GetStaticField(0xC768, 2);
	}
	static ::System::String** StaticGet_E874740BFB0E57E6()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(B14BB40EE93B4BD2_TypeDefinitionIndex)->GetStaticField(0xC770, 2);
	}
	static ::System::String** StaticGet_F848E1F88975479E()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(B14BB40EE93B4BD2_TypeDefinitionIndex)->GetStaticField(0xC778, 2);
	}
	static ::System::String** StaticGet_F521F6C1F4B209EE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(B14BB40EE93B4BD2_TypeDefinitionIndex)->GetStaticField(0xC780, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2__CTOR_OFFSET))(this);
	}

	static ::System::String* B20D641A907027DB(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_B20D641A907027DB_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}

	static ::System::String* FD031E39A5FBE27B(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_FD031E39A5FBE27B_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}

	static ::System::String* F6FE90706D57EE6E(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_F6FE90706D57EE6E_OFFSET))(F001312809ED3B48);
	}

	static ::System::String* B2A57DB34DBCCD50(::System::UInt32 A5ADF932904D199B)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_B2A57DB34DBCCD50_OFFSET))(A5ADF932904D199B);
	}

	static ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* E516F4E0AD396B9B(::System::UInt32 A5ADF932904D199B)
	{
		return ((::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_E516F4E0AD396B9B_OFFSET))(A5ADF932904D199B);
	}

	static ::System::String* A528C73BBBBB6C40(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_A528C73BBBBB6C40_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}

	static ::System::String* EBC2A55183BBD7B2(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7, ::System::String* F91819856C862CCF)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_EBC2A55183BBD7B2_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7, F91819856C862CCF);
	}

	static ::System::String* AEC698BCB76FAFC8(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_AEC698BCB76FAFC8_OFFSET))(F001312809ED3B48);
	}

	static ::System::String* AB94A210DD675F27(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom F4191CE07968336A, ::System::UInt64 AEC32F366E95B7E7)
	{
		return ((::System::String*(*)(::Proto::LanguageType, ::miHoYo::HYG::Audio::VoiceActing::ContentFrom, ::System::UInt64))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_AB94A210DD675F27_OFFSET))(F001312809ED3B48, F4191CE07968336A, AEC32F366E95B7E7);
	}

	static ::System::String* F57A095235184998(::System::UInt32 A5ADF932904D199B)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B14BB40EE93B4BD2_F57A095235184998_OFFSET))(A5ADF932904D199B);
	}
};
