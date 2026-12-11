#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnLogickFactory/FbxCustomProperty_FbxCustomPropertyType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }

#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_APPLY_OFFSET UNITYSDK_OFFSET(0x98540F0)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_1_OFFSET UNITYSDK_OFFSET(0x9853B00)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_2_OFFSET UNITYSDK_OFFSET(0x9853BF0)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_3_OFFSET UNITYSDK_OFFSET(0x9853CB0)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_4_OFFSET UNITYSDK_OFFSET(0x9853DA0)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_5_OFFSET UNITYSDK_OFFSET(0x9853E80)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_6_OFFSET UNITYSDK_OFFSET(0x9854040)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_7_OFFSET UNITYSDK_OFFSET(0x98545D0)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_8_OFFSET UNITYSDK_OFFSET(0x9854680)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_OFFSET UNITYSDK_OFFSET(0x9853A50)
#define UNLOGICKFACTORY_FBXCUSTOMPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x98545C0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxCustomProperty_TypeDefinitionIndex = 21839;

	class FbxCustomProperty : public ::System::Object
	{
	public:
		::UnLogickFactory::FbxCustomProperty_FbxCustomPropertyType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::Double m11; // 0x18
		::System::Double m12; // 0x20
		::System::Double m13; // 0x28
		::System::Double m14; // 0x30
		::System::Double m21; // 0x38
		::System::Double m22; // 0x40
		::System::Double m23; // 0x48
		::System::Double m24; // 0x50
		::System::Double m31; // 0x58
		::System::Double m32; // 0x60
		::System::Double m33; // 0x68
		::System::Double m34; // 0x70
		::System::Double m41; // 0x78
		::System::Double m42; // 0x80
		::System::Double m43; // 0x88
		::System::Double m44; // 0x90
		::System::Boolean boolValue; // 0x98
		::System::Byte _padding1[0x7];
		::System::String* stringValue; // 0xA0
		::System::Int64 longValue; // 0xA8
		::System::String* propertyName; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY__CTOR_OFFSET))(this);
		}

		::System::Void SetValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_1(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_2(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_3(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_4(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_4_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_5(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_5_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_6(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_6_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Apply(::System::IntPtr A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_APPLY_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void SetValue_7(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_7_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_8(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXCUSTOMPROPERTY_SETVALUE_8_OFFSET))(this, E195662459BB85EA);
		}
	};
}
