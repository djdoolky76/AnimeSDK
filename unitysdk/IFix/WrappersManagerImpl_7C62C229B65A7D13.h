#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_A83E9F0BD639B0CC; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0x1EB5FA90)
#define IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1EB5F940)
#define IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x1EB5F9D0)
#define IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_GETPATCH_OFFSET UNITYSDK_OFFSET(0x1EB5F8D0)
#define IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0x1EB5FA20)
#define IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB5F8C0)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_7C62C229B65A7D13_TypeDefinitionIndex = 38919;

	class WrappersManagerImpl_7C62C229B65A7D13 : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13__CTOR_OFFSET))(this, virtualMachine);
		}

		static ::IFix::ILFixDynamicMethodWrapper_A83E9F0BD639B0CC* GetPatch(::System::Int32 id)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_A83E9F0BD639B0CC*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_GETPATCH_OFFSET))(id);
		}

		::System::Delegate* CreateDelegate(::System::Type* type, ::System::Int32 id, ::System::Object* anon)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_CREATEDELEGATE_OFFSET))(this, type, id, anon);
		}

		::System::Object* CreateWrapper(::System::Int32 id)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_CREATEWRAPPER_OFFSET))(this, id);
		}

		::System::Object* InitWrapperArray(::System::Int32 len)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_INITWRAPPERARRAY_OFFSET))(this, len);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* slots, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_7C62C229B65A7D13_CREATEBRIDGE_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, slots, virtualMachine);
		}
	};
}
