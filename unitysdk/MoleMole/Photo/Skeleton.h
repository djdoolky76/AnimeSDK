#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBEALLHJMGF.h"
#include "unitysdk/Foundation/NameValueArray_1.h"
#include "unitysdk/UnityEngine/Animations/TransformSceneHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/JNAHFINHFNB.h"
#include "unitysdk/MLNMJOGIGBM.h"

namespace Foundation { class NativeMemory; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_PHOTO_SKELETON_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x1189C9A0)
#define MOLEMOLE_PHOTO_SKELETON_GETBONECOUNT_OFFSET UNITYSDK_OFFSET(0x1189A990)
#define MOLEMOLE_PHOTO_SKELETON_GETBONEINDEX_1_OFFSET UNITYSDK_OFFSET(0x1189ACC0)
#define MOLEMOLE_PHOTO_SKELETON_GETBONEINDEX_OFFSET UNITYSDK_OFFSET(0x1189AA40)
#define MOLEMOLE_PHOTO_SKELETON_GETBONETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1189AF00)
#define MOLEMOLE_PHOTO_SKELETON_GETSKELETON_OFFSET UNITYSDK_OFFSET(0x1189B0F0)
#define MOLEMOLE_PHOTO_SKELETON_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1189B660)
#define MOLEMOLE_PHOTO_SKELETON_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1189C930)
#define MOLEMOLE_PHOTO_SKELETON_ODFIPKEMDAI_OFFSET UNITYSDK_OFFSET(0x1189B940)
#define MOLEMOLE_PHOTO_SKELETON_OLMMCMENFHO_OFFSET UNITYSDK_OFFSET(0x1189B560)
#define MOLEMOLE_PHOTO_SKELETON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1189B8A0)
#define MOLEMOLE_PHOTO_SKELETON_START_OFFSET UNITYSDK_OFFSET(0x1189B2A0)
#define MOLEMOLE_PHOTO_SKELETON__CTOR_OFFSET UNITYSDK_OFFSET(0x1189B8F0)

namespace MoleMole::Photo
{
	inline static constexpr unsigned int Skeleton_TypeDefinitionIndex = 84624;

	class Skeleton : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* root; // 0x18
		::System::Int32 MAMHFMNOEPM; // 0x20
		::System::Byte _padding0[0x4];
		::Foundation::NameValueArray_1<::BBEALLHJMGF> BIPNKHMAIEE; // 0x28
		::System::Byte _padding1[0x18];
		::Foundation::NativeMemory* PIGCHIHDJLO; // 0x48
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Int32>* KJHFIBJGNMO; // 0x50
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Int32>* BDIKHGLCELE; // 0x58
		::Il2CppArray<::UnityEngine::Transform*>* KLIMANLDPMC; // 0x60
		::UnityEngine::Animations::TransformSceneHandle OPGLGLBEPFA; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON__CTOR_OFFSET))(this);
		}

		::System::Int32 GetBoneCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_GETBONECOUNT_OFFSET))(this);
		}

		::MLNMJOGIGBM GetBoneIndex(::UnityEngine::Transform* FFGLCNJBEHC)
		{
			return ((::MLNMJOGIGBM(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_GETBONEINDEX_OFFSET))(this, FFGLCNJBEHC);
		}

		::MLNMJOGIGBM GetBoneIndex_1(::System::String* FMGNPHKMFNL)
		{
			return ((::MLNMJOGIGBM(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_GETBONEINDEX_1_OFFSET))(this, FMGNPHKMFNL);
		}

		::UnityEngine::Transform* GetBoneTransform(::System::String* FMGNPHKMFNL)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_GETBONETRANSFORM_OFFSET))(this, FMGNPHKMFNL);
		}

		::JNAHFINHFNB GetSkeleton()
		{
			return ((::JNAHFINHFNB(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_GETSKELETON_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_ONDESTROY_OFFSET))(this);
		}

		::System::Void ODFIPKEMDAI(::Foundation::NameValueArray_1<::BBEALLHJMGF>& DLHGLHNOCPD, ::Foundation::NativeMemory*& MHJNJEMEPHH, ::UnityEngine::Animator* OMAKEFHEICM, ::System::String*& CCKNAGIGDLI)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::NameValueArray_1<::BBEALLHJMGF>&, ::Foundation::NativeMemory*&, ::UnityEngine::Animator*, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_ODFIPKEMDAI_OFFSET))(this, DLHGLHNOCPD, MHJNJEMEPHH, OMAKEFHEICM, CCKNAGIGDLI);
		}

		::System::Boolean JGJAKAFHLCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_JGJAKAFHLCD_OFFSET))(this);
		}

		::System::Void OLMMCMENFHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_OLMMCMENFHO_OFFSET))(this);
		}

		::System::Void ILENMDENOMI(::UnityEngine::Animator* OMAKEFHEICM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_ILENMDENOMI_OFFSET))(this, OMAKEFHEICM);
		}

		static ::System::Void ANPIOMLDFGB(::Il2CppArray<::UnityEngine::Transform*>*& PBOFLNJMOFN, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Int32>*& HGEOKBAFNBP, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Int32>*& ICHLIGDGEKF, ::UnityEngine::Animator* OMAKEFHEICM, ::UnityEngine::Transform* FLMBHOFPEPN)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Transform*>*&, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Int32>*&, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Int32>*&, ::UnityEngine::Animator*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_PHOTO_SKELETON_ANPIOMLDFGB_OFFSET))(PBOFLNJMOFN, HGEOKBAFNBP, ICHLIGDGEKF, OMAKEFHEICM, FLMBHOFPEPN);
		}
	};
}
