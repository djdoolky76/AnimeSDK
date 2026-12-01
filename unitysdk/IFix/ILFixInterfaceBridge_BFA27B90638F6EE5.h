#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFix/Core/AnonymousStorey.h"

namespace IFix::Core { class VirtualMachine; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E54CFB0)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_REFASYNCBUILDERSTARTMETHOD_OFFSET UNITYSDK_OFFSET(0x1E54DF60)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET UNITYSDK_OFFSET(0x1E54DF00)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1E54D0D0)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E54D940)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E54DB20)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E54D510)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E54D760)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E54D210)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E54D0E0)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E54D3F0)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E54D640)
#define IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5__CTOR_OFFSET UNITYSDK_OFFSET(0x1E54DD00)

namespace IFix
{
	inline static constexpr unsigned int ILFixInterfaceBridge_BFA27B90638F6EE5_TypeDefinitionIndex = 35674;

	class ILFixInterfaceBridge_BFA27B90638F6EE5 : public ::IFix::Core::AnonymousStorey
	{
	public:
		::System::Int32 methodId_0; // 0x40
		::System::Int32 methodId_8; // 0x44
		::System::Int32 methodId_2; // 0x48
		::System::Int32 methodId_1; // 0x4C
		::System::Int32 methodId_3; // 0x50
		::System::Int32 methodId_5; // 0x54
		::System::Int32 methodId_7; // 0x58
		::System::Int32 methodId_6; // 0x5C
		::System::Int32 methodId_4; // 0x60
		::System::Int32 methodId_9; // 0x64

		::System::Void _ctor(::System::Int32 fieldNum, ::Il2CppArray<::System::Int32>* fieldTypes, ::System::Int32 typeIndex, ::Il2CppArray<::System::Int32>* vTable, ::Il2CppArray<::System::Int32>* methodIdArray, ::IFix::Core::VirtualMachine* virtualMachine)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::IFix::Core::VirtualMachine*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5__CTOR_OFFSET))(this, fieldNum, fieldTypes, typeIndex, vTable, methodIdArray, virtualMachine);
		}

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SETSTATEMACHINE_OFFSET))(this, P0);
		}

		::System::Boolean System_Collections_IEnumerator_MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_System_Object__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_OBJECT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void RefAwaitUnsafeOnCompleteMethod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_REFAWAITUNSAFEONCOMPLETEMETHOD_OFFSET))(this);
		}

		::System::Void RefAsyncBuilderStartMethod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_ILFIXINTERFACEBRIDGE_BFA27B90638F6EE5_REFASYNCBUILDERSTARTMETHOD_OFFSET))(this);
		}
	};
}
