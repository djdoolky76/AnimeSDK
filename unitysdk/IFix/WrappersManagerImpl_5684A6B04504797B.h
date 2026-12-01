#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_9CBB24ADE8BDD9EF; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0x211C0480)
#define IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x211C0330)
#define IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x211C03C0)
#define IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_GETPATCH_OFFSET UNITYSDK_OFFSET(0x211BB6A0)
#define IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0x211C0410)
#define IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B__CTOR_OFFSET UNITYSDK_OFFSET(0x211C0320)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_5684A6B04504797B_TypeDefinitionIndex = 99277;

	class WrappersManagerImpl_5684A6B04504797B : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B__CTOR_OFFSET))(this, virtualMachine);
		}

		static ::IFix::ILFixDynamicMethodWrapper_9CBB24ADE8BDD9EF* GetPatch(::System::Int32 id)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_9CBB24ADE8BDD9EF*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_GETPATCH_OFFSET))(id);
		}

		::System::Delegate* CreateDelegate(::System::Type* type, ::System::Int32 id, ::System::Object* anon)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_CREATEDELEGATE_OFFSET))(this, type, id, anon);
		}

		::System::Object* CreateWrapper(::System::Int32 id)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_CREATEWRAPPER_OFFSET))(this, id);
		}

		::System::Object* InitWrapperArray(::System::Int32 len)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_INITWRAPPERARRAY_OFFSET))(this, len);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* slots, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_5684A6B04504797B_CREATEBRIDGE_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, slots, virtualMachine);
		}
	};
}
