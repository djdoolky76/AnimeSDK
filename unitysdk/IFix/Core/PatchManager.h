#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix::Core { class VirtualMachine; }
namespace System { class Action; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class BinaryReader; }
namespace System::IO { class Stream; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class MethodInfo; }

#define IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET UNITYSDK_OFFSET(0x13CE9F70)
#define IFIX_CORE_PATCHMANAGER_LOAD_OFFSET UNITYSDK_OFFSET(0x13CE5DD0)
#define IFIX_CORE_PATCHMANAGER_READMETHOD_OFFSET UNITYSDK_OFFSET(0x13CE8DA0)
#define IFIX_CORE_PATCHMANAGER_READSLOTINFO_OFFSET UNITYSDK_OFFSET(0x13CE9BC0)
#define IFIX_CORE_PATCHMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CE5D50)

namespace IFix::Core
{
	inline static constexpr unsigned int PatchManager_TypeDefinitionIndex = 60190;

	class PatchManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Reflection::Assembly*, ::System::Action*>** StaticGet_removers()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Reflection::Assembly*, ::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(PatchManager_TypeDefinitionIndex)->GetStaticField(0x22CA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER__CCTOR_OFFSET))();
		}

		static ::IFix::Core::VirtualMachine* Load(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean BB5B5CA05C029979)
		{
			return ((::IFix::Core::VirtualMachine*(*)(::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER_LOAD_OFFSET))(EB30153A0677D6FC, BB5B5CA05C029979);
		}

		static ::System::Reflection::MethodBase* readMethod(::System::IO::BinaryReader* E7463CBF5EA2F720, ::Il2CppArray<::System::Type*>* AA8EB80463D143FC)
		{
			return ((::System::Reflection::MethodBase*(*)(::System::IO::BinaryReader*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER_READMETHOD_OFFSET))(E7463CBF5EA2F720, AA8EB80463D143FC);
		}

		static ::System::Int32 getMapId(::System::Reflection::MethodBase* E9D95F37F8454EEA)
		{
			return ((::System::Int32(*)(::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER_GETMAPID_OFFSET))(E9D95F37F8454EEA);
		}

		static ::Il2CppArray<::System::Int32>* readSlotInfo(::System::IO::BinaryReader* E7463CBF5EA2F720, ::System::Collections::Generic::Dictionary_2<::System::Reflection::MethodInfo*, ::System::Int32>* F1EDC861D32AB8BA, ::Il2CppArray<::System::Type*>* AA8EB80463D143FC, ::System::Int32 BAF4A3F07DACB1FA)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::System::IO::BinaryReader*, ::System::Collections::Generic::Dictionary_2<::System::Reflection::MethodInfo*, ::System::Int32>*, ::Il2CppArray<::System::Type*>*, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_PATCHMANAGER_READSLOTINFO_OFFSET))(E7463CBF5EA2F720, F1EDC861D32AB8BA, AA8EB80463D143FC, BAF4A3F07DACB1FA);
		}
	};
}
