#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define CRIWARE_CRIWAREPROFILERREPORTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD935320)
#define CRIWARE_CRIWAREPROFILERREPORTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD935340)
#define CRIWARE_CRIWAREPROFILERREPORTER___C___CTOR_B__3_0_OFFSET UNITYSDK_OFFSET(0xD935350)
#define CRIWARE_CRIWAREPROFILERREPORTER___C___CTOR_B__3_1_OFFSET UNITYSDK_OFFSET(0xD935490)
#define CRIWARE_CRIWAREPROFILERREPORTER___C___CTOR_B__3_2_OFFSET UNITYSDK_OFFSET(0xD9355D0)

namespace CriWare
{
	inline static constexpr unsigned int CriWareProfilerReporter___c_TypeDefinitionIndex = 57434;

	class CriWareProfilerReporter___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::UInt32>** StaticGet___9__3_2()
		{
			return (::System::Func_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CriWareProfilerReporter___c_TypeDefinitionIndex)->GetStaticField(0x21650, 2);
		}
		static ::System::Func_1<::System::UInt32>** StaticGet___9__3_0()
		{
			return (::System::Func_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CriWareProfilerReporter___c_TypeDefinitionIndex)->GetStaticField(0x21658, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CriWareProfilerReporter___c_TypeDefinitionIndex)->GetStaticField(0x21660, 2);
		}
		static ::System::Func_1<::System::UInt32>** StaticGet___9__3_1()
		{
			return (::System::Func_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CriWareProfilerReporter___c_TypeDefinitionIndex)->GetStaticField(0x21668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPROFILERREPORTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPROFILERREPORTER___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 __ctor_b__3_0()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPROFILERREPORTER___C___CTOR_B__3_0_OFFSET))(this);
		}

		::System::UInt32 __ctor_b__3_1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPROFILERREPORTER___C___CTOR_B__3_1_OFFSET))(this);
		}

		::System::UInt32 __ctor_b__3_2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIWAREPROFILERREPORTER___C___CTOR_B__3_2_OFFSET))(this);
		}
	};
}
