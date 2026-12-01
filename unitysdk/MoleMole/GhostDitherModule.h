#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_GHOSTDITHERMODULE_BBEDJCKMINI_OFFSET UNITYSDK_OFFSET(0x1318F570)
#define MOLEMOLE_GHOSTDITHERMODULE_DGBHGABNBKP_OFFSET UNITYSDK_OFFSET(0x1318F800)
#define MOLEMOLE_GHOSTDITHERMODULE_EFEJDIGAPGN_OFFSET UNITYSDK_OFFSET(0x1318F960)
#define MOLEMOLE_GHOSTDITHERMODULE_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x1318FA10)
#define MOLEMOLE_GHOSTDITHERMODULE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1318F520)
#define MOLEMOLE_GHOSTDITHERMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x1318F4E0)

namespace MoleMole
{
	inline static constexpr unsigned int GhostDitherModule_TypeDefinitionIndex = 53492;

	class GhostDitherModule : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_ditherAlphaId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GhostDitherModule_TypeDefinitionIndex)->GetStaticField(0x14C50);
		}
		static ::System::Int32* StaticGet_s_ditherAlpha2Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GhostDitherModule_TypeDefinitionIndex)->GetStaticField(0x14C54);
		}
		// static const ::System::Single MaxDitherAlpha; // 0x0
		::System::Boolean enable; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::AnimationCurve* alpha2Curve; // 0x18
		::System::Boolean enableDitherSwitchKeyword; // 0x20
		::System::Boolean applyRenderQueueAndPreZ; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTDITHERMODULE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTDITHERMODULE__CCTOR_OFFSET))();
		}

		static ::System::Void BBEDJCKMINI(::UnityEngine::Material* DIBNAONEAPG, ::System::Boolean KDJKMAEFEGD, ::System::Int32 DLFLECKFFEL)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTDITHERMODULE_BBEDJCKMINI_OFFSET))(DIBNAONEAPG, KDJKMAEFEGD, DLFLECKFFEL);
		}

		::System::Void DGBHGABNBKP(::UnityEngine::Material* DIBNAONEAPG, ::System::Boolean KDJKMAEFEGD, ::System::Int32 DLFLECKFFEL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTDITHERMODULE_DGBHGABNBKP_OFFSET))(this, DIBNAONEAPG, KDJKMAEFEGD, DLFLECKFFEL);
		}

		static ::System::Void EFEJDIGAPGN(::UnityEngine::Material* DIBNAONEAPG, ::System::String* KNILLIAAPII, ::System::Boolean KDJKMAEFEGD)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTDITHERMODULE_EFEJDIGAPGN_OFFSET))(DIBNAONEAPG, KNILLIAAPII, KDJKMAEFEGD);
		}

		::System::Void FHCPOAENJDB(::UnityEngine::Material* DIBNAONEAPG, ::System::Int32 DLFLECKFFEL, ::System::Single FDBBLLEFDCA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTDITHERMODULE_FHCPOAENJDB_OFFSET))(this, DIBNAONEAPG, DLFLECKFFEL, FDBBLLEFDCA);
		}
	};
}
