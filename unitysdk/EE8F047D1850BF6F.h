#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutsceneNpcContentType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Cutscene { class ICutsceneNpcContentHandler; }

#define EE8F047D1850BF6F_E549763CEF7318A4_OFFSET UNITYSDK_OFFSET(0xB73A5A0)
#define EE8F047D1850BF6F_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xB73A430)
#define EE8F047D1850BF6F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB73A3D0)

inline static constexpr unsigned int EE8F047D1850BF6F_TypeDefinitionIndex = 8622;

class EE8F047D1850BF6F : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Cutscene::CutsceneNpcContentType, ::miHoYo::HYG::Cutscene::ICutsceneNpcContentHandler*>** StaticGet_A9734E4E2E280557()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Cutscene::CutsceneNpcContentType, ::miHoYo::HYG::Cutscene::ICutsceneNpcContentHandler*>**)Il2CppClass::FromTypeDefinitionIndex(EE8F047D1850BF6F_TypeDefinitionIndex)->GetStaticField(0xC928, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EE8F047D1850BF6F__CCTOR_OFFSET))();
	}

	static ::System::Void FBD7C636609A3FC2(::miHoYo::HYG::Cutscene::ICutsceneNpcContentHandler* FB24A3D5CE80D662)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Cutscene::ICutsceneNpcContentHandler*))((::PBYTE)hIl2Cpp + EE8F047D1850BF6F_FBD7C636609A3FC2_OFFSET))(FB24A3D5CE80D662);
	}

	static ::miHoYo::HYG::Cutscene::ICutsceneNpcContentHandler* E549763CEF7318A4(::miHoYo::HYG::Cutscene::CutsceneNpcContentType F001312809ED3B48)
	{
		return ((::miHoYo::HYG::Cutscene::ICutsceneNpcContentHandler*(*)(::miHoYo::HYG::Cutscene::CutsceneNpcContentType))((::PBYTE)hIl2Cpp + EE8F047D1850BF6F_E549763CEF7318A4_OFFSET))(F001312809ED3B48);
	}
};
