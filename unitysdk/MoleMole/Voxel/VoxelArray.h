#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_VOXEL_VOXELARRAY_BDPDLPIOIGB_OFFSET UNITYSDK_OFFSET(0x10D26190)
#define MOLEMOLE_VOXEL_VOXELARRAY_BPEHIGAAKKH_OFFSET UNITYSDK_OFFSET(0x10D26310)
#define MOLEMOLE_VOXEL_VOXELARRAY_EEMPNLANDKJ_OFFSET UNITYSDK_OFFSET(0x10D26210)
#define MOLEMOLE_VOXEL_VOXELARRAY_GET_SHOWRAWSIZE_OFFSET UNITYSDK_OFFSET(0x10D25F80)
#define MOLEMOLE_VOXEL_VOXELARRAY_KIMHEHGKEPI_OFFSET UNITYSDK_OFFSET(0x10D26080)
#define MOLEMOLE_VOXEL_VOXELARRAY_LAEGAKPIIME_OFFSET UNITYSDK_OFFSET(0x10D26420)
#define MOLEMOLE_VOXEL_VOXELARRAY_SET_SHOWRAWSIZE_OFFSET UNITYSDK_OFFSET(0x10D25FE0)
#define MOLEMOLE_VOXEL_VOXELARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x10D25FF0)

namespace MoleMole::Voxel
{
	inline static constexpr unsigned int VoxelArray_TypeDefinitionIndex = 83119;

	class VoxelArray : public ::System::Object
	{
	public:
		::System::Int32 PlaneX; // 0x10
		::System::Int32 PlaneY; // 0x14
		::UnityEngine::Vector2 voxelPrecision; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* spanArray; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* indexArray; // 0x28
		::Il2CppArray<::System::Byte>* rawArray; // 0x30
		::UnityEngine::Vector3Int rawSize; // 0x38
		::System::Int32 indexArrayIndex; // 0x44
		::System::Int32 bottomIndex; // 0x48
		::System::Int32 topIndex; // 0x4C
		::System::Int16 preData; // 0x50
		::System::Byte _padding0[0x2];
		::System::Int32 colIndex; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY__CTOR_OFFSET))(this);
		}

		::System::Int32 get_ShowRawSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY_GET_SHOWRAWSIZE_OFFSET))(this);
		}

		::System::Void set_ShowRawSize(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY_SET_SHOWRAWSIZE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void KIMHEHGKEPI(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM, ::System::Byte MBEGGHCLOND)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY_KIMHEHGKEPI_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM, MBEGGHCLOND);
		}

		::System::Byte EEMPNLANDKJ(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY_EEMPNLANDKJ_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
		}

		static ::System::Int32 BDPDLPIOIGB(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM, ::UnityEngine::Vector3Int POBOLBHGCJM)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY_BDPDLPIOIGB_OFFSET))(FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM, POBOLBHGCJM);
		}

		::System::Void BPEHIGAAKKH(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM, ::System::Byte PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY_BPEHIGAAKKH_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM, PHHDCIKMJBO);
		}

		::System::Void LAEGAKPIIME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELARRAY_LAEGAKPIIME_OFFSET))(this);
		}
	};
}
