#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class ImageForSmoothMask; }
namespace MoleMole { class MonoMaskSlider; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_IMAGESMOOTHMASK_AWAKE_OFFSET UNITYSDK_OFFSET(0x152FDB50)
#define MOLEMOLE_IMAGESMOOTHMASK_CMJPIJIIEOB_OFFSET UNITYSDK_OFFSET(0x153000B0)
#define MOLEMOLE_IMAGESMOOTHMASK_DEMBJMPJGOI_OFFSET UNITYSDK_OFFSET(0x15300110)
#define MOLEMOLE_IMAGESMOOTHMASK_FDKFDAEPPBN_OFFSET UNITYSDK_OFFSET(0x152FFDC0)
#define MOLEMOLE_IMAGESMOOTHMASK_GENERATEUIQUADS_OFFSET UNITYSDK_OFFSET(0x152FE4A0)
#define MOLEMOLE_IMAGESMOOTHMASK_HDINHPAHPLJ_OFFSET UNITYSDK_OFFSET(0x152FDB00)
#define MOLEMOLE_IMAGESMOOTHMASK_KBDLIOFAEJM_OFFSET UNITYSDK_OFFSET(0x152FFE80)
#define MOLEMOLE_IMAGESMOOTHMASK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x152FDBA0)
#define MOLEMOLE_IMAGESMOOTHMASK_MABOKDHDNGM_OFFSET UNITYSDK_OFFSET(0x153001E0)
#define MOLEMOLE_IMAGESMOOTHMASK_NKJLGMHOOPP_OFFSET UNITYSDK_OFFSET(0x152FF020)
#define MOLEMOLE_IMAGESMOOTHMASK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x152FE100)
#define MOLEMOLE_IMAGESMOOTHMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x152FDA90)
#define MOLEMOLE_IMAGESMOOTHMASK__CTOR_OFFSET UNITYSDK_OFFSET(0x152FFD60)

namespace MoleMole
{
	inline static constexpr unsigned int ImageSmoothMask_TypeDefinitionIndex = 77604;

	class ImageSmoothMask : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* _matPath; // 0x0
		::Foundation::AssetRequestHandle LEDGGLMJOLL; // 0x18
		::UnityEngine::UI::Image* maskImage; // 0x38
		::MoleMole::ImageForSmoothMask* NBCBAMFKGMH; // 0x40
		::UnityEngine::Material* IHADGJMECDH; // 0x48
		::MoleMole::MonoMaskSlider* maskSlider; // 0x50
		::System::Single coverRatio; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_ONENABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_ONDESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GenerateUIQuads(::System::Collections::Generic::List_1<::System::Object*>*& PBMNEEJHPAK)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_GENERATEUIQUADS_OFFSET))(this, PBMNEEJHPAK);
		}

		::System::Void FDKFDAEPPBN(::UnityEngine::UI::Image* PIMANALKLIF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_FDKFDAEPPBN_OFFSET))(this, PIMANALKLIF);
		}

		static ::Il2CppArray<::UnityEngine::Vector2>* KBDLIOFAEJM(::UnityEngine::Sprite* EFFOHAHDIFI)
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_KBDLIOFAEJM_OFFSET))(EFFOHAHDIFI);
		}

		::System::Void CMJPIJIIEOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_CMJPIJIIEOB_OFFSET))(this);
		}

		::System::Void HDINHPAHPLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_HDINHPAHPLJ_OFFSET))(this);
		}

		::System::Void DEMBJMPJGOI(::System::Single AGKDCBBNCJF, ::System::Single EPJCNKEJEJI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_DEMBJMPJGOI_OFFSET))(this, AGKDCBBNCJF, EPJCNKEJEJI);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_KBMCCJFGBFI_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* NKJLGMHOOPP(::UnityEngine::UI::Image* PIMANALKLIF, ::UnityEngine::Matrix4x4 HCAFNNCCBEP)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::UnityEngine::UI::Image*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_NKJLGMHOOPP_OFFSET))(PIMANALKLIF, HCAFNNCCBEP);
		}

		::System::Void MABOKDHDNGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMAGESMOOTHMASK_MABOKDHDNGM_OFFSET))(this);
		}
	};
}
