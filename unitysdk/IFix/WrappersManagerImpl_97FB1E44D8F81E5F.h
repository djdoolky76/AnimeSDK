#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_8C45DCC3B605FDEA; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DB71E80)
#define IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1DB71D30)
#define IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1DB71DC0)
#define IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_GETPATCH_OFFSET UNITYSDK_OFFSET(0x1DB71A10)
#define IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0x1DB71E10)
#define IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB71D20)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_97FB1E44D8F81E5F_TypeDefinitionIndex = 27597;

	class WrappersManagerImpl_97FB1E44D8F81E5F : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F__CTOR_OFFSET))(this, virtualMachine);
		}

		static ::IFix::ILFixDynamicMethodWrapper_8C45DCC3B605FDEA* GetPatch(::System::Int32 id)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_8C45DCC3B605FDEA*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_GETPATCH_OFFSET))(id);
		}

		::System::Delegate* CreateDelegate(::System::Type* type, ::System::Int32 id, ::System::Object* anon)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_CREATEDELEGATE_OFFSET))(this, type, id, anon);
		}

		::System::Object* CreateWrapper(::System::Int32 id)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_CREATEWRAPPER_OFFSET))(this, id);
		}

		::System::Object* InitWrapperArray(::System::Int32 len)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_INITWRAPPERARRAY_OFFSET))(this, len);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* slots, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_97FB1E44D8F81E5F_CREATEBRIDGE_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, slots, virtualMachine);
		}
	};
}
