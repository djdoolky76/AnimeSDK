#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class IVideoPlayer; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RenderTexture; }

#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_AUTOREGISTER_OFFSET UNITYSDK_OFFSET(0x137A15B0)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_CABDLFKIJOH_OFFSET UNITYSDK_OFFSET(0x137A1B30)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_CJJMPEFGGDH_OFFSET UNITYSDK_OFFSET(0x137A2240)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_DGOGAPCFGAK_OFFSET UNITYSDK_OFFSET(0x137A2C90)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_EHDJNJIANGE_OFFSET UNITYSDK_OFFSET(0x137A3450)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_GKPHBDKOKPM_OFFSET UNITYSDK_OFFSET(0x137A24B0)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_JDCMOHFNILN_OFFSET UNITYSDK_OFFSET(0x137A31A0)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_JLLMECKNKPA_OFFSET UNITYSDK_OFFSET(0x137A1C50)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_JPAHHABHPID_OFFSET UNITYSDK_OFFSET(0x137A1D70)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_KJLIHKEDFHG_OFFSET UNITYSDK_OFFSET(0x137A1700)
#define MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE__CCTOR_OFFSET UNITYSDK_OFFSET(0x137A1690)

namespace MoleMole
{
	inline static constexpr unsigned int WeatherVideoSkyboxService_TypeDefinitionIndex = 83212;

	class WeatherVideoSkyboxService : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_GFNIPCABOHB()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x527D0);
		}
		static ::System::String** StaticGet_NGEGDBOINCP()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x527D8);
		}
		static ::Foundation::AssetRequestHandle* StaticGet_OAECLLCHGEA()
		{
			return (::Foundation::AssetRequestHandle*)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x527E0);
		}
		static ::UnityEngine::GameObject** StaticGet_MMEHFENLAEL()
		{
			return (::UnityEngine::GameObject**)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x52800);
		}
		static ::System::String** StaticGet_NBOAHMDHBPJ()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x52808);
		}
		static ::MoleMole::IVideoPlayer** StaticGet_OIMIDHEKBDH()
		{
			return (::MoleMole::IVideoPlayer**)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x52810);
		}
		static ::UnityEngine::RenderTexture** StaticGet_AHNJCKFDMMP()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x52818);
		}
		static ::System::Boolean* StaticGet_FNLOMDOEHEF()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x14620);
		}
		static ::System::Int32* StaticGet_PPBILKEIINI()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(WeatherVideoSkyboxService_TypeDefinitionIndex)->GetStaticField(0x14624);
		}
		// static const ::System::Int32 NBGLBJOJGIL = 0x78; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE__CCTOR_OFFSET))();
		}

		static ::System::Void AutoRegister()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_AUTOREGISTER_OFFSET))();
		}

		static ::System::Void KJLIHKEDFHG()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_KJLIHKEDFHG_OFFSET))();
		}

		static ::System::Void JLLMECKNKPA(::System::String* PNMFOKAHPHG)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_JLLMECKNKPA_OFFSET))(PNMFOKAHPHG);
		}

		static ::System::Void JPAHHABHPID(::System::Boolean GBKFBFNDLCL, ::System::String* PNMFOKAHPHG)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_JPAHHABHPID_OFFSET))(GBKFBFNDLCL, PNMFOKAHPHG);
		}

		static ::System::Void CJJMPEFGGDH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_CJJMPEFGGDH_OFFSET))();
		}

		static ::System::Boolean GKPHBDKOKPM(::System::Boolean& EGBBBBJPNHH)
		{
			return ((::System::Boolean(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_GKPHBDKOKPM_OFFSET))(EGBBBBJPNHH);
		}

		static ::System::Void DGOGAPCFGAK()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_DGOGAPCFGAK_OFFSET))();
		}

		static ::System::Void CABDLFKIJOH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_CABDLFKIJOH_OFFSET))();
		}

		static ::System::Void JDCMOHFNILN(::MoleMole::IVideoPlayer* ODLNPKLEJEJ, ::System::String* OCJKJCLDNII)
		{
			return ((::System::Void(*)(::MoleMole::IVideoPlayer*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_JDCMOHFNILN_OFFSET))(ODLNPKLEJEJ, OCJKJCLDNII);
		}

		static ::System::Void EHDJNJIANGE(::MoleMole::IVideoPlayer* ODLNPKLEJEJ)
		{
			return ((::System::Void(*)(::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + MOLEMOLE_WEATHERVIDEOSKYBOXSERVICE_EHDJNJIANGE_OFFSET))(ODLNPKLEJEJ);
		}
	};
}
