#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix { class ILFixDynamicMethodWrapper_1F92D5785A37465B; }
namespace IFix::Core { class AnonymousStorey; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Delegate; }
namespace System { class Type; }

#define IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_CREATEBRIDGE_OFFSET UNITYSDK_OFFSET(0x74CAAD0)
#define IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x74CAA40)
#define IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_CREATEWRAPPER_OFFSET UNITYSDK_OFFSET(0x74CA980)
#define IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_GETPATCH_OFFSET UNITYSDK_OFFSET(0x7472180)
#define IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_INITWRAPPERARRAY_OFFSET UNITYSDK_OFFSET(0x74CA9D0)
#define IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x74720C0)
#define IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B__CTOR_OFFSET UNITYSDK_OFFSET(0x74CAA30)

namespace IFix
{
	inline static constexpr unsigned int WrappersManagerImpl_D2AE92EE689E882B_TypeDefinitionIndex = 37767;

	class WrappersManagerImpl_D2AE92EE689E882B : public ::System::Object
	{
	public:
		::IFix::Core::VirtualMachine* virtualMachine; // 0x10

		::System::Void _ctor(::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B__CTOR_OFFSET))(this, AE8F268BCBB5F8D7);
		}

		::System::Object* CreateWrapper(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_CREATEWRAPPER_OFFSET))(this, F91819856C862CCF);
		}

		::System::Object* InitWrapperArray(::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_INITWRAPPERARRAY_OFFSET))(this, E79DE4D13BA0C0E0);
		}

		static ::IFix::ILFixDynamicMethodWrapper_1F92D5785A37465B* GetPatch(::System::Int32 F91819856C862CCF)
		{
			return ((::IFix::ILFixDynamicMethodWrapper_1F92D5785A37465B*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_GETPATCH_OFFSET))(F91819856C862CCF);
		}

		::System::Delegate* CreateDelegate(::System::Type* F001312809ED3B48, ::System::Int32 F91819856C862CCF, ::System::Object* AF8532E2B6EDBECE)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_CREATEDELEGATE_OFFSET))(this, F001312809ED3B48, F91819856C862CCF, AF8532E2B6EDBECE);
		}

		::IFix::Core::AnonymousStorey* CreateBridge(::System::Int32 B40726A61124853B, ::Il2CppArray<::System::Int32>* A12DA2B587BBD353, ::System::Int32 F9BF7655BDE94CA2, ::Il2CppArray<::System::Int32>* FF95DB4EF22BB91F, ::Il2CppArray<::System::Int32>* A1DCFC54E0C277D1, ::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7)
		{
			return ((::IFix::Core::AnonymousStorey*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_CREATEBRIDGE_OFFSET))(this, B40726A61124853B, A12DA2B587BBD353, F9BF7655BDE94CA2, FF95DB4EF22BB91F, A1DCFC54E0C277D1, AE8F268BCBB5F8D7);
		}

		static ::System::Boolean IsPatched(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IFIX_WRAPPERSMANAGERIMPL_D2AE92EE689E882B_ISPATCHED_OFFSET))(F91819856C862CCF);
		}
	};
}
