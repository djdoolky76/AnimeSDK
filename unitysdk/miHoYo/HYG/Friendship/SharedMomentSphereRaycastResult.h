#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Friendship/SharedMomentSphereObjectType.h"

#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD40ACA0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0xD40ACC0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD40AC90)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_SET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0xD40AC80)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD40ACB0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentSphereRaycastResult_TypeDefinitionIndex = 18439;

	struct alignas(4) SharedMomentSphereRaycastResult
	{
		::miHoYo::HYG::Friendship::SharedMomentSphereObjectType _objectType; // 0x10
		::System::Int32 _key; // 0x14

		::System::Void _ctor(::miHoYo::HYG::Friendship::SharedMomentSphereObjectType EB78034AE57B0C88, ::System::Int32 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::SharedMomentSphereObjectType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT__CTOR_OFFSET))(this, EB78034AE57B0C88, A4976DFCF4542F84);
		}

		::System::Void set_ObjectType(::miHoYo::HYG::Friendship::SharedMomentSphereObjectType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::SharedMomentSphereObjectType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_SET_OBJECTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Key()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_GET_KEY_OFFSET))(this);
		}

		::miHoYo::HYG::Friendship::SharedMomentSphereObjectType get_ObjectType()
		{
			return ((::miHoYo::HYG::Friendship::SharedMomentSphereObjectType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERERAYCASTRESULT_GET_OBJECTTYPE_OFFSET))(this);
		}
	};
}
