#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_CREATE_OFFSET UNITYSDK_OFFSET(0x14202650)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14202840)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x14202950)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_EQUALS_OFFSET UNITYSDK_OFFSET(0x14202780)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14202AF0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GET_LINUX_OFFSET UNITYSDK_OFFSET(0x142025D0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GET_OSX_OFFSET UNITYSDK_OFFSET(0x14202740)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GET_WINDOWS_OFFSET UNITYSDK_OFFSET(0x14202610)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14202790)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14202940)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x142028B0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x14202680)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int OSPlatform_TypeDefinitionIndex = 42209;

	struct alignas(8) OSPlatform
	{
		static ::System::Runtime::InteropServices::OSPlatform* StaticGet__Windows_k__BackingField()
		{
			return (::System::Runtime::InteropServices::OSPlatform*)Il2CppClass::FromTypeDefinitionIndex(OSPlatform_TypeDefinitionIndex)->GetStaticField(0x1478, 2);
		}
		static ::System::Runtime::InteropServices::OSPlatform* StaticGet__Linux_k__BackingField()
		{
			return (::System::Runtime::InteropServices::OSPlatform*)Il2CppClass::FromTypeDefinitionIndex(OSPlatform_TypeDefinitionIndex)->GetStaticField(0x1480, 2);
		}
		static ::System::Runtime::InteropServices::OSPlatform* StaticGet__OSX_k__BackingField()
		{
			return (::System::Runtime::InteropServices::OSPlatform*)Il2CppClass::FromTypeDefinitionIndex(OSPlatform_TypeDefinitionIndex)->GetStaticField(0x1488, 2);
		}
		::System::String* _osPlatform; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* B4D2061277D65149)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM__CTOR_OFFSET))(this, B4D2061277D65149);
		}

		/*
		static ::System::Runtime::InteropServices::OSPlatform get_Linux()
		{
			return ((::System::Runtime::InteropServices::OSPlatform(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GET_LINUX_OFFSET))();
		}
		*/

		/*
		static ::System::Runtime::InteropServices::OSPlatform get_Windows()
		{
			return ((::System::Runtime::InteropServices::OSPlatform(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GET_WINDOWS_OFFSET))();
		}
		*/

		/*
		static ::System::Runtime::InteropServices::OSPlatform Create(::System::String* B4D2061277D65149)
		{
			return ((::System::Runtime::InteropServices::OSPlatform(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_CREATE_OFFSET))(B4D2061277D65149);
		}
		*/

		/*
		static ::System::Runtime::InteropServices::OSPlatform get_OSX()
		{
			return ((::System::Runtime::InteropServices::OSPlatform(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GET_OSX_OFFSET))();
		}
		*/

		::System::Boolean Equals(::System::String* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		static ::System::Boolean op_Equality(::System::Runtime::InteropServices::OSPlatform FCE701EDA934F910, ::System::Runtime::InteropServices::OSPlatform EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Runtime::InteropServices::OSPlatform, ::System::Runtime::InteropServices::OSPlatform))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::System::Runtime::InteropServices::OSPlatform EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Runtime::InteropServices::OSPlatform))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_2(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_EQUALS_2_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_OSPLATFORM_GETHASHCODE_OFFSET))(this);
		}
	};
}
