#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_920B0CF19186F47C; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0x201D6CC0)
#define IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x201D6B70)
#define IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x201D6C00)
#define IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_GETPATCH_OFFSET UNITYSDK_OFFSET(0x201C3C20)
#define IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0x201D6C50)
#define IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2__CTOR_OFFSET UNITYSDK_OFFSET(0x201D6B60)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_702A69DB501969F2_TypeDefinitionIndex = 98691;

	class WrappersManagerImpl_702A69DB501969F2 : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2__CTOR_OFFSET))(this, virtualMachine);
		}

		static ::IFix::ILFixDynamicMethodWrapper_920B0CF19186F47C* GetPatch(::System::Int32 id)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_920B0CF19186F47C*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_GETPATCH_OFFSET))(id);
		}

		::System::Delegate* CreateDelegate(::System::Type* type, ::System::Int32 id, ::System::Object* anon)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_CREATEDELEGATE_OFFSET))(this, type, id, anon);
		}

		::System::Object* CreateWrapper(::System::Int32 id)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_CREATEWRAPPER_OFFSET))(this, id);
		}

		::System::Object* InitWrapperArray(::System::Int32 len)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_INITWRAPPERARRAY_OFFSET))(this, len);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* slots, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_702A69DB501969F2_CREATEBRIDGE_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, slots, virtualMachine);
		}
	};
}
