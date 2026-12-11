#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL0L1RXDATA_OFFSET UNITYSDK_OFFSET(0x14CA46F0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL1BL1RZDATA_OFFSET UNITYSDK_OFFSET(0x14CA4730)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL1GL1RYDATA_OFFSET UNITYSDK_OFFSET(0x14CA4710)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_0_OFFSET UNITYSDK_OFFSET(0x14CA4750)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_1_OFFSET UNITYSDK_OFFSET(0x14CA4770)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_2_OFFSET UNITYSDK_OFFSET(0x14CA4790)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_3_OFFSET UNITYSDK_OFFSET(0x14CA47B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL0L1RXDATA_OFFSET UNITYSDK_OFFSET(0x14CA4700)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL1BL1RZDATA_OFFSET UNITYSDK_OFFSET(0x14CA4740)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL1GL1RYDATA_OFFSET UNITYSDK_OFFSET(0x14CA4720)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_0_OFFSET UNITYSDK_OFFSET(0x14CA4760)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_1_OFFSET UNITYSDK_OFFSET(0x14CA4780)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_2_OFFSET UNITYSDK_OFFSET(0x14CA47A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_3_OFFSET UNITYSDK_OFFSET(0x14CA47C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_Cell_PerScenarioData_TypeDefinitionIndex = 54231;

	struct alignas(8) ProbeReferenceVolume_Cell_PerScenarioData
	{
		::Unity::Collections::NativeArray_1<::System::UInt16> _shL0L1RxData_k__BackingField; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> _shL1GL1RyData_k__BackingField; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> _shL1BL1RzData_k__BackingField; // 0x30
		::System::Byte _padding2[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> _shL2Data_0_k__BackingField; // 0x40
		::System::Byte _padding3[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> _shL2Data_1_k__BackingField; // 0x50
		::System::Byte _padding4[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> _shL2Data_2_k__BackingField; // 0x60
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::System::Byte> _shL2Data_3_k__BackingField; // 0x70

		::Unity::Collections::NativeArray_1<::System::UInt16> get_shL0L1RxData()
		{
			return ((::Unity::Collections::NativeArray_1<::System::UInt16>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL0L1RXDATA_OFFSET))(this);
		}

		::System::Void set_shL0L1RxData(::Unity::Collections::NativeArray_1<::System::UInt16> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::UInt16>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL0L1RXDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_shL1GL1RyData()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL1GL1RYDATA_OFFSET))(this);
		}

		::System::Void set_shL1GL1RyData(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL1GL1RYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_shL1BL1RzData()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL1BL1RZDATA_OFFSET))(this);
		}

		::System::Void set_shL1BL1RzData(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL1BL1RZDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_shL2Data_0()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_0_OFFSET))(this);
		}

		::System::Void set_shL2Data_0(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_0_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_shL2Data_1()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_1_OFFSET))(this);
		}

		::System::Void set_shL2Data_1(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_1_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_shL2Data_2()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_2_OFFSET))(this);
		}

		::System::Void set_shL2Data_2(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_2_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Collections::NativeArray_1<::System::Byte> get_shL2Data_3()
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_GET_SHL2DATA_3_OFFSET))(this);
		}

		::System::Void set_shL2Data_3(::Unity::Collections::NativeArray_1<::System::Byte> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELL_PERSCENARIODATA_SET_SHL2DATA_3_OFFSET))(this, E195662459BB85EA);
		}
	};
}
