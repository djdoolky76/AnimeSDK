#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MHKFONMPJAE_GFAMNMPFMEK.h"
#include "unitysdk/MIPBFFDHPNH.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace MoleMole { class MonoEffectPluginClipPlane; }
namespace MoleMole { class MonoRenderHandlerForAvatar; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define MHKFONMPJAE_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1081F670)
#define MHKFONMPJAE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1081F5A0)
#define MHKFONMPJAE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1081F400)
#define MHKFONMPJAE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1081F520)
#define MHKFONMPJAE_JIHBGEIEMBG_OFFSET UNITYSDK_OFFSET(0x1081F630)
#define MHKFONMPJAE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1081F240)
#define MHKFONMPJAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1081F450)
#define MHKFONMPJAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1081F510)

inline static constexpr unsigned int MHKFONMPJAE_TypeDefinitionIndex = 57741;

class MHKFONMPJAE : public ::ABOAIIFNBEF
{
public:
	static ::System::Int32* StaticGet_DBBBGEBMEDP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MHKFONMPJAE_TypeDefinitionIndex)->GetStaticField(0x14EB0);
	}
	static ::System::Int32* StaticGet_BCDJGFLGEPO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MHKFONMPJAE_TypeDefinitionIndex)->GetStaticField(0x14EB4);
	}
	static ::System::Int32* StaticGet_LHFMJJHMFCP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MHKFONMPJAE_TypeDefinitionIndex)->GetStaticField(0x14EB8);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0xBE; // 0x0
	::UnityEngine::Transform* HDKLHJLMFDP; // 0x48
	::MoleMole::MonoEffectPluginClipPlane* DBPCALIKACK; // 0x50
	::System::String* IKPDKGDFMEA; // 0x58
	::Il2CppArray<::UnityEngine::Material*>* GPDJMLEMBHC; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* ABCNAJJNMFI; // 0x68
	::UnityEngine::Transform* DDJLNDNNLKD; // 0x70
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::MIPBFFDHPNH>* FDFMNMMMBLF; // 0x78
	::MoleMole::Battle::Entity* JHGDAPHIMGA; // 0x80
	::UnityEngine::Quaternion NEGKEFCEPKN; // 0x88
	::UnityEngine::Vector3 HEKAPMEMCBA; // 0x98
	::UnityEngine::Quaternion BGMCGFGPNGL; // 0xA4
	::MHKFONMPJAE_GFAMNMPFMEK MFHGLFONJKD; // 0xB4
	::System::Boolean GGPNNHADCDI; // 0xB8
	::System::Boolean KAAAFMDHEEM; // 0xB9
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 CDEPENCMIHD; // 0xBC
	::UnityEngine::Vector3 FLAAEOOHJIM; // 0xC8
	::UnityEngine::Vector3 GBDFDOFBCPE; // 0xD4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHKFONMPJAE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKFONMPJAE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKFONMPJAE_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKFONMPJAE_GETCLASSID_OFFSET))(this);
	}

	static ::MHKFONMPJAE* GNKOMIEMKDG()
	{
		return ((::MHKFONMPJAE*(*)())((::PBYTE)hIl2Cpp + MHKFONMPJAE_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKFONMPJAE_DIOHMLKHOHL_OFFSET))(this);
	}

	::UnityEngine::Matrix4x4 JIHBGEIEMBG()
	{
		return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKFONMPJAE_JIHBGEIEMBG_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::MonoEffectPluginClipPlane* EEEFIOKPOOC, ::MoleMole::MonoRenderHandlerForAvatar* LBIJHLAMNIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginClipPlane*, ::MoleMole::MonoRenderHandlerForAvatar*))((::PBYTE)hIl2Cpp + MHKFONMPJAE_CBKLEJCBEGL_OFFSET))(this, EEEFIOKPOOC, LBIJHLAMNIL);
	}
};
