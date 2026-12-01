#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_ANIMATIONCURVEEX_BGHHDDDABFN_OFFSET UNITYSDK_OFFSET(0x14F8B900)
#define MOLEMOLE_ANIMATIONCURVEEX_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x14F8B970)
#define MOLEMOLE_ANIMATIONCURVEEX_DLADDDAGJBB_OFFSET UNITYSDK_OFFSET(0x14F8BB10)
#define MOLEMOLE_ANIMATIONCURVEEX_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14F8B820)
#define MOLEMOLE_ANIMATIONCURVEEX_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x14F8B780)
#define MOLEMOLE_ANIMATIONCURVEEX_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14F8B880)
#define MOLEMOLE_ANIMATIONCURVEEX_GET_NOTNULLRUNTIMECURVE_OFFSET UNITYSDK_OFFSET(0x14F8B760)
#define MOLEMOLE_ANIMATIONCURVEEX_GET__NOTNULLRUNTIMECURVE_OFFSET UNITYSDK_OFFSET(0x14F8B640)
#define MOLEMOLE_ANIMATIONCURVEEX_LEHBIBOOCIO_OFFSET UNITYSDK_OFFSET(0x14F8B9F0)
#define MOLEMOLE_ANIMATIONCURVEEX_OKDPBFGGMHI_OFFSET UNITYSDK_OFFSET(0x14F8BA80)
#define MOLEMOLE_ANIMATIONCURVEEX_PIHEPIAJPIG_OFFSET UNITYSDK_OFFSET(0x14F8B660)
#define MOLEMOLE_ANIMATIONCURVEEX_SET_KEYS_OFFSET UNITYSDK_OFFSET(0x14F8B7B0)
#define MOLEMOLE_ANIMATIONCURVEEX_SET__NOTNULLRUNTIMECURVE_OFFSET UNITYSDK_OFFSET(0x14F8B750)
#define MOLEMOLE_ANIMATIONCURVEEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F8B8B0)
#define MOLEMOLE_ANIMATIONCURVEEX__CTOR_OFFSET UNITYSDK_OFFSET(0x14F8B630)

namespace MoleMole
{
	inline static constexpr unsigned int AnimationCurveEx_TypeDefinitionIndex = 59369;

	class AnimationCurveEx : public ::System::Object
	{
	public:
		static ::UnityEngine::AnimationCurve** StaticGet__defaultEmptyCurve()
		{
			return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(AnimationCurveEx_TypeDefinitionIndex)->GetStaticField(0x521F0);
		}
		::System::String* _curveKey; // 0x10
		::UnityEngine::AnimationCurve* _curveInstance; // 0x18
		::UnityEngine::AnimationCurve* _runtimeCurve; // 0x20

		::System::Void _ctor(::System::String* BPBGJFOGEGN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX__CTOR_OFFSET))(this, BPBGJFOGEGN);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX__CCTOR_OFFSET))();
		}

		::UnityEngine::AnimationCurve* get__notNullRuntimeCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_GET__NOTNULLRUNTIMECURVE_OFFSET))(this);
		}

		::System::Void set__notNullRuntimeCurve(::UnityEngine::AnimationCurve* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_SET__NOTNULLRUNTIMECURVE_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::AnimationCurve* get_NotNullRuntimeCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_GET_NOTNULLRUNTIMECURVE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Keyframe>* get_keys()
		{
			return ((::Il2CppArray<::UnityEngine::Keyframe>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_GET_KEYS_OFFSET))(this);
		}

		::System::Void set_keys(::Il2CppArray<::UnityEngine::Keyframe>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Keyframe>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_SET_KEYS_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Keyframe get_Item(::System::Int32 BIOCAHKFBAA)
		{
			return ((::UnityEngine::Keyframe(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_GET_ITEM_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Int32 get_length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_GET_LENGTH_OFFSET))(this);
		}

		::System::Void BGHHDDDABFN(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_BGHHDDDABFN_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void PIHEPIAJPIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_PIHEPIAJPIG_OFFSET))(this);
		}

		::System::Single CHJNLPFIIMA(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_CHJNLPFIIMA_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Int32 LEHBIBOOCIO(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Keyframe GJAIDBBKNBF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_LEHBIBOOCIO_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF);
		}

		::System::Int32 OKDPBFGGMHI(::System::Single NBEGCDAHBFN, ::System::Single HNKPIJBBEMN)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_OKDPBFGGMHI_OFFSET))(this, NBEGCDAHBFN, HNKPIJBBEMN);
		}

		::System::Void DLADDDAGJBB(::System::Int32 BIOCAHKFBAA, ::System::Single PINOEPMCMDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONCURVEEX_DLADDDAGJBB_OFFSET))(this, BIOCAHKFBAA, PINOEPMCMDB);
		}
	};
}
