#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnrealTypes { class FieldClass; }
namespace UnrealTypes { class IFieldVariant; }
namespace UnrealTypes { class Property; }

#define UNREALTYPES_FFIELD_ADDCPPPROPERTY_OFFSET UNITYSDK_OFFSET(0x1F73F4B0)
#define UNREALTYPES_FFIELD_DISPOSEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1F73F4A0)
#define UNREALTYPES_FFIELD_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1F73F490)
#define UNREALTYPES_FFIELD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F73AF60)
#define UNREALTYPES_FFIELD_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1F73F420)
#define UNREALTYPES_FFIELD_GET_FNAME_OFFSET UNITYSDK_OFFSET(0x1F73F2E0)
#define UNREALTYPES_FFIELD_GET_USEWEAKREFERENCE_OFFSET UNITYSDK_OFFSET(0x1F73F2F0)
#define UNREALTYPES_FFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1F73F3E0)
#define UNREALTYPES_FFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F73F340)

namespace UnrealTypes
{
	inline static constexpr unsigned int FField_TypeDefinitionIndex = 28648;

	class FField : public ::System::Object
	{
	public:
		::UnrealTypes::FieldClass* ClassPrivate; // 0x10
		::UnrealTypes::FField* Next; // 0x18
		::System::String* Name; // 0x20
		::UnrealTypes::IFieldVariant* Owner; // 0x28
		::Foundation::Unreal::FName NamePrivate; // 0x30

		::System::Void _ctor(::UnrealTypes::IFieldVariant* owner, ::Foundation::Unreal::FName name)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::IFieldVariant*, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD__CTOR_OFFSET))(this, owner, name);
		}

		::System::Void _ctor_1(::UnrealTypes::IFieldVariant* owner, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::IFieldVariant*, ::System::String*))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD__CTOR_1_OFFSET))(this, owner, name);
		}

		::Foundation::Unreal::FName get_FName()
		{
			return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD_GET_FNAME_OFFSET))(this);
		}

		::System::Boolean get_UseWeakReference()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD_GET_USEWEAKREFERENCE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD_FINALIZE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD_DISPOSE_1_OFFSET))(this, disposing);
		}

		::System::Void DisposeInternal(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD_DISPOSEINTERNAL_OFFSET))(this, disposing);
		}

		::System::Void AddCppProperty(::UnrealTypes::Property* property)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::Property*))((::PBYTE)hIl2Cpp + UNREALTYPES_FFIELD_ADDCPPPROPERTY_OFFSET))(this, property);
		}
	};
}
