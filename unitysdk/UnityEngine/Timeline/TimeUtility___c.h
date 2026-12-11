#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_TIMELINE_TIMEUTILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1500A0E0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1500A120)
#define UNITYENGINE_TIMELINE_TIMEUTILITY___C__PARSETIMECODE_B__19_0_OFFSET UNITYSDK_OFFSET(0x1500A130)
#define UNITYENGINE_TIMELINE_TIMEUTILITY___C__PARSETIMECODE_B__19_1_OFFSET UNITYSDK_OFFSET(0x1500A140)
#define UNITYENGINE_TIMELINE_TIMEUTILITY___C__PARSETIMESECONDS_B__20_0_OFFSET UNITYSDK_OFFSET(0x1500A150)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimeUtility___c_TypeDefinitionIndex = 59240;

	class TimeUtility___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__20_0()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TimeUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A210, 2);
		}
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__19_0()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TimeUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A218, 2);
		}
		static ::System::Func_2<::System::Char, ::System::Boolean>** StaticGet___9__19_1()
		{
			return (::System::Func_2<::System::Char, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(TimeUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A220, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TimeUtility___c_TypeDefinitionIndex)->GetStaticField(0x2A228, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ParseTimeCode_b__19_0(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY___C__PARSETIMECODE_B__19_0_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Boolean _ParseTimeCode_b__19_1(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY___C__PARSETIMECODE_B__19_1_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Boolean _ParseTimeSeconds_b__20_0(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY___C__PARSETIMESECONDS_B__20_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
