#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0xBADD8E0)
#define IFIX_WRAPPERSMANAGERIMPL_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0xBADDA30)
#define IFIX_WRAPPERSMANAGERIMPL_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0xBADD9E0)
#define IFIX_WRAPPERSMANAGERIMPL_GETPATCH_OFFSET UNITYSDK_OFFSET(0xBA911A0)
#define IFIX_WRAPPERSMANAGERIMPL_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0xBADD980)
#define IFIX_WRAPPERSMANAGERIMPL_ISPATCHED_OFFSET UNITYSDK_OFFSET(0xBA910E0)
#define IFIX_WRAPPERSMANAGERIMPL__CTOR_OFFSET UNITYSDK_OFFSET(0xBADD970)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_TypeDefinitionIndex = 9873;

	class WrappersManagerImpl : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL__CTOR_OFFSET))(this, AE8F268BCBB5F8D7);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 B40726A61124853B, ::Il2CppArray<::System::Int32>* A12DA2B587BBD353, ::System::Int32 F9BF7655BDE94CA2, ::Il2CppArray<::System::Int32>* FF95DB4EF22BB91F, ::Il2CppArray<::System::Int32>* A1DCFC54E0C277D1, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_CREATEBRIDGE_OFFSET))(this, B40726A61124853B, A12DA2B587BBD353, F9BF7655BDE94CA2, FF95DB4EF22BB91F, A1DCFC54E0C277D1, AE8F268BCBB5F8D7);
		}

		::System::Object* InitWrapperArray(::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_INITWRAPPERARRAY_OFFSET))(this, E79DE4D13BA0C0E0);
		}

		::System::Object* CreateWrapper(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_CREATEWRAPPER_OFFSET))(this, F91819856C862CCF);
		}

		::System::Delegate* CreateDelegate(::System::Type* F001312809ED3B48, ::System::Int32 F91819856C862CCF, ::System::Object* AF8532E2B6EDBECE)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_CREATEDELEGATE_OFFSET))(this, F001312809ED3B48, F91819856C862CCF, AF8532E2B6EDBECE);
		}

		static ::IFix::ILFixDynamicMethodWrapper* GetPatch(::System::Int32 F91819856C862CCF)
		{
			return ((::IFix::ILFixDynamicMethodWrapper*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_GETPATCH_OFFSET))(F91819856C862CCF);
		}

		static ::System::Boolean IsPatched(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_ISPATCHED_OFFSET))(F91819856C862CCF);
		}
	};
}
