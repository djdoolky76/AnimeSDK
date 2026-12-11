#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/EntityRepairSource.h"

namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__ANALYZEENTITYREPAIR_B__131_1_OFFSET UNITYSDK_OFFSET(0xB35D590)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__CAPTUREENTITYREPAIRSOURCES_B__117_0_OFFSET UNITYSDK_OFFSET(0xB35D570)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB35D4A0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB35D4E0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALLEXCEPT_B__49_0_OFFSET UNITYSDK_OFFSET(0xB35D530)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALLEXCEPT_B__49_1_OFFSET UNITYSDK_OFFSET(0xB35D540)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALLEXCEPT_B__49_2_OFFSET UNITYSDK_OFFSET(0xB35D560)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALL_B__48_0_OFFSET UNITYSDK_OFFSET(0xB35D4F0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALL_B__48_1_OFFSET UNITYSDK_OFFSET(0xB35D500)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALL_B__48_2_OFFSET UNITYSDK_OFFSET(0xB35D520)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__SORTENTITYREPAIRDEPENDENCY_B__132_0_OFFSET UNITYSDK_OFFSET(0xB35D5A0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__SORTENTITYREPAIRDEPENDENCY_B__132_1_OFFSET UNITYSDK_OFFSET(0xB35D5B0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler___c_TypeDefinitionIndex = 7210;

	class RuntimeEICEntityEditHandler___c : public ::System::Object
	{
	public:
		static ::System::Converter_2<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource, ::System::UInt64>** StaticGet___9__131_1()
		{
			return (::System::Converter_2<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2B0, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>** StaticGet___9__48_2()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2B8, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource, ::System::UInt64>** StaticGet___9__132_0()
		{
			return (::System::Func_2<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2C0, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>** StaticGet___9__48_1()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2C8, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource>** StaticGet___9__117_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2D0, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>** StaticGet___9__49_1()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2D8, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>** StaticGet___9__49_0()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2E0, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>** StaticGet___9__48_0()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2E8, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource, ::System::UInt64>** StaticGet___9__132_1()
		{
			return (::System::Func_2<::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2F0, 2);
		}
		static ::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>** StaticGet___9__49_2()
		{
			return (::System::Func_2<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC2F8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RuntimeEICEntityEditHandler___c_TypeDefinitionIndex)->GetStaticField(0xC300, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__CTOR_OFFSET))(this);
		}

		::System::UInt64 _RetrieveAll_b__48_0(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALL_B__48_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper _RetrieveAll_b__48_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALL_B__48_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean _RetrieveAll_b__48_2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALL_B__48_2_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::UInt64 _RetrieveAllExcept_b__49_0(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALLEXCEPT_B__49_0_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper _RetrieveAllExcept_b__49_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALLEXCEPT_B__49_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean _RetrieveAllExcept_b__49_2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__RETRIEVEALLEXCEPT_B__49_2_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Int32 _CaptureEntityRepairSources_b__117_0(::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource FCE701EDA934F910, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__CAPTUREENTITYREPAIRSOURCES_B__117_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::UInt64 _AnalyzeEntityRepair_b__131_1(::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource FB7E3A88246FD4A5)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__ANALYZEENTITYREPAIR_B__131_1_OFFSET))(this, FB7E3A88246FD4A5);
		}

		::System::UInt64 _SortEntityRepairDependency_b__132_0(::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource FB7E3A88246FD4A5)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__SORTENTITYREPAIRDEPENDENCY_B__132_0_OFFSET))(this, FB7E3A88246FD4A5);
		}

		::System::UInt64 _SortEntityRepairDependency_b__132_1(::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource FB7E3A88246FD4A5)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairSource))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__SORTENTITYREPAIRDEPENDENCY_B__132_1_OFFSET))(this, FB7E3A88246FD4A5);
		}
	};
}
