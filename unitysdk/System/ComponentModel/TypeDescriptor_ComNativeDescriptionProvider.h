#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeDescriptionProvider.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::ComponentModel { class IComNativeDescriptorHandler; }
namespace System::ComponentModel { class ICustomTypeDescriptor; }

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14AC3080)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER_GET_HANDLER_OFFSET UNITYSDK_OFFSET(0x14AC3060)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER_SET_HANDLER_OFFSET UNITYSDK_OFFSET(0x14AC3070)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC2770)

namespace System::ComponentModel
{
	inline static constexpr unsigned int TypeDescriptor_ComNativeDescriptionProvider_TypeDefinitionIndex = 50462;

	class TypeDescriptor_ComNativeDescriptionProvider : public ::System::ComponentModel::TypeDescriptionProvider
	{
	public:
		::System::ComponentModel::IComNativeDescriptorHandler* _handler; // 0x20

		::System::Void _ctor(::System::ComponentModel::IComNativeDescriptorHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComNativeDescriptorHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER__CTOR_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::ComponentModel::IComNativeDescriptorHandler* get_Handler()
		{
			return ((::System::ComponentModel::IComNativeDescriptorHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER_GET_HANDLER_OFFSET))(this);
		}

		::System::Void set_Handler(::System::ComponentModel::IComNativeDescriptorHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IComNativeDescriptorHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER_SET_HANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor(::System::Type* EB78034AE57B0C88, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::ICustomTypeDescriptor*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_COMNATIVEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET))(this, EB78034AE57B0C88, F8485DE5DDA91C0A);
		}
	};
}
