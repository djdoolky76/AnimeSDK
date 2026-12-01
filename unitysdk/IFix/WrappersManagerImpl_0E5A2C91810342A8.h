#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_9D15317E18DC978C; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0x20AE6EA0)
#define IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x20AE6D50)
#define IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x20AE6DE0)
#define IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_GETPATCH_OFFSET UNITYSDK_OFFSET(0x20AE0350)
#define IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0x20AE6E30)
#define IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8__CTOR_OFFSET UNITYSDK_OFFSET(0x20AE6D40)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_0E5A2C91810342A8_TypeDefinitionIndex = 29974;

	class WrappersManagerImpl_0E5A2C91810342A8 : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8__CTOR_OFFSET))(this, virtualMachine);
		}

		static ::IFix::ILFixDynamicMethodWrapper_9D15317E18DC978C* GetPatch(::System::Int32 id)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_9D15317E18DC978C*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_GETPATCH_OFFSET))(id);
		}

		::System::Delegate* CreateDelegate(::System::Type* type, ::System::Int32 id, ::System::Object* anon)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_CREATEDELEGATE_OFFSET))(this, type, id, anon);
		}

		::System::Object* CreateWrapper(::System::Int32 id)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_CREATEWRAPPER_OFFSET))(this, id);
		}

		::System::Object* InitWrapperArray(::System::Int32 len)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_INITWRAPPERARRAY_OFFSET))(this, len);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* slots, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0E5A2C91810342A8_CREATEBRIDGE_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, slots, virtualMachine);
		}
	};
}
