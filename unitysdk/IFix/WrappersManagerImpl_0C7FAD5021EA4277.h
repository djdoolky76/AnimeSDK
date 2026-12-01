#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_F7A138F32241FBF3; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0x211F77C0)
#define IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x211F7670)
#define IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x211F7700)
#define IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_GETPATCH_OFFSET UNITYSDK_OFFSET(0x211EF390)
#define IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0x211F7750)
#define IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277__CTOR_OFFSET UNITYSDK_OFFSET(0x211F7660)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_0C7FAD5021EA4277_TypeDefinitionIndex = 18410;

	class WrappersManagerImpl_0C7FAD5021EA4277 : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277__CTOR_OFFSET))(this, virtualMachine);
		}

		static ::IFix::ILFixDynamicMethodWrapper_F7A138F32241FBF3* GetPatch(::System::Int32 id)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_F7A138F32241FBF3*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_GETPATCH_OFFSET))(id);
		}

		::System::Delegate* CreateDelegate(::System::Type* type, ::System::Int32 id, ::System::Object* anon)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_CREATEDELEGATE_OFFSET))(this, type, id, anon);
		}

		::System::Object* CreateWrapper(::System::Int32 id)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_CREATEWRAPPER_OFFSET))(this, id);
		}

		::System::Object* InitWrapperArray(::System::Int32 len)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_INITWRAPPERARRAY_OFFSET))(this, len);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* slots, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_0C7FAD5021EA4277_CREATEBRIDGE_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, slots, virtualMachine);
		}
	};
}
