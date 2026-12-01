#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_ADDCASTER_OFFSET UNITYSDK_OFFSET(0x1954F3A0)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_EMHMEDLLPOG_OFFSET UNITYSDK_OFFSET(0x1954F9B0)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_FKBNEONEDEL_OFFSET UNITYSDK_OFFSET(0x195507D0)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_GIILNFILLMD_OFFSET UNITYSDK_OFFSET(0x19550210)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1954EEB0)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_JHALDBCMCOI_OFFSET UNITYSDK_OFFSET(0x19552430)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_LGFHDDOAJEF_OFFSET UNITYSDK_OFFSET(0x19550E40)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_NDCOEMDKHOA_OFFSET UNITYSDK_OFFSET(0x195503A0)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x19551980)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0x195519D0)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_REMOVECASTER_OFFSET UNITYSDK_OFFSET(0x1954FA80)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x19550340)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x195523A0)
#define MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x195521C0)

namespace MoleMole::MiniGame::RabGame
{
	inline static constexpr unsigned int RabUltiStartupVFXController_TypeDefinitionIndex = 57100;

	class RabUltiStartupVFXController : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_KNJIDOHKDDB()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RabUltiStartupVFXController_TypeDefinitionIndex)->GetStaticField(0x135E0);
		}
		static ::System::Int32* StaticGet_NAHAGLJCNMB()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RabUltiStartupVFXController_TypeDefinitionIndex)->GetStaticField(0x135E4);
		}
		static ::System::Int32* StaticGet_MAIFBOMFMPE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RabUltiStartupVFXController_TypeDefinitionIndex)->GetStaticField(0x135E8);
		}
		static ::System::Int32* StaticGet_IGHGEAEFCKB()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RabUltiStartupVFXController_TypeDefinitionIndex)->GetStaticField(0x135EC);
		}
		static ::System::Int32* StaticGet_OALAGBFMCNF()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RabUltiStartupVFXController_TypeDefinitionIndex)->GetStaticField(0x135F0);
		}
		// static const ::System::Int32 KJDNNJMOEKJ = 0x10; // 0x0
		::System::Boolean PDFIIOAPNIJ; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::AnimationCurve* HKMBPHOJKGK; // 0x20
		::UnityEngine::AnimationCurve* KDMDDCOMEKL; // 0x28
		::System::Single MEFACAOMLEB; // 0x30
		::System::Single DCOCLPHLGJB; // 0x34
		::System::Single MCJKNMCNEPE; // 0x38
		::System::Single FGHPLCGCIEG; // 0x3C
		::System::Single JOMIBJFLHAL; // 0x40
		::System::Byte _padding1[0x4];
		::System::String* JIKJAHAEODN; // 0x48
		::System::String* OIMOFCJICJB; // 0x50
		::System::String* PDHHEHIHOIB; // 0x58
		::System::String* CIKFNGDPAJP; // 0x60
		::MoleMole::Battle::Entity* CADFBIOLIHG; // 0x68
		::System::UInt32 JJGJAKGCCDA; // 0x70
		::System::Byte _padding2[0x4];
		::Il2CppArray<::UnityEngine::Renderer*>* KGCNIKNPIPN; // 0x78
		::UnityEngine::MaterialPropertyBlock* DHJNPPMPMLP; // 0x80
		::UnityEngine::Camera* JPBOBBCKPGI; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* GJGJJNKEKHK; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* NPIIKPOBANO; // 0x98
		::Il2CppArray<::UnityEngine::Vector4>* IOPJFNCLLOL; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_INITIALIZE_OFFSET))(this);
		}

		::System::Void AddCaster(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::UInt32 LCCIHOBIGAF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_ADDCASTER_OFFSET))(this, GKLLGGAELNG, LCCIHOBIGAF);
		}

		::System::Void RemoveCaster(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::UInt32 LCCIHOBIGAF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_REMOVECASTER_OFFSET))(this, GKLLGGAELNG, LCCIHOBIGAF);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_ONEXIT_OFFSET))(this);
		}

		::System::Void GIILNFILLMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_GIILNFILLMD_OFFSET))(this);
		}

		::System::Void JHALDBCMCOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_JHALDBCMCOI_OFFSET))(this);
		}

		::System::Void FKBNEONEDEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_FKBNEONEDEL_OFFSET))(this);
		}

		::System::Void EMHMEDLLPOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_EMHMEDLLPOG_OFFSET))(this);
		}

		::System::Void NDCOEMDKHOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_NDCOEMDKHOA_OFFSET))(this);
		}

		::System::Void LGFHDDOAJEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_RABGAME_RABULTISTARTUPVFXCONTROLLER_LGFHDDOAJEF_OFFSET))(this);
		}
	};
}
