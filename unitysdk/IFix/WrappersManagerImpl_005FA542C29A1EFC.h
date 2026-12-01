#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_65352E0D117714CB; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0xDD1F410)
#define IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0xDD1F2C0)
#define IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0xDD1F350)
#define IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_GETPATCH_OFFSET UNITYSDK_OFFSET(0xDCC4480)
#define IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0xDD1F3A0)
#define IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC__CTOR_OFFSET UNITYSDK_OFFSET(0xDD1F2B0)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_005FA542C29A1EFC_TypeDefinitionIndex = 100790;

	class WrappersManagerImpl_005FA542C29A1EFC : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC__CTOR_OFFSET))(this, virtualMachine);
		}

		static ::IFix::ILFixDynamicMethodWrapper_65352E0D117714CB* GetPatch(::System::Int32 id)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_65352E0D117714CB*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_GETPATCH_OFFSET))(id);
		}

		::System::Delegate* CreateDelegate(::System::Type* type, ::System::Int32 id, ::System::Object* anon)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_CREATEDELEGATE_OFFSET))(this, type, id, anon);
		}

		::System::Object* CreateWrapper(::System::Int32 id)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_CREATEWRAPPER_OFFSET))(this, id);
		}

		::System::Object* InitWrapperArray(::System::Int32 len)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_INITWRAPPERARRAY_OFFSET))(this, len);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* slots, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_005FA542C29A1EFC_CREATEBRIDGE_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, slots, virtualMachine);
		}
	};
}
