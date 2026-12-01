#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHPDKPEBGML.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace MoleMole::Voxel { class VoxelCompressCell; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_BPEHIGAAKKH_OFFSET UNITYSDK_OFFSET(0x10D27F90)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_EEMPNLANDKJ_OFFSET UNITYSDK_OFFSET(0x10D27680)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_EPBABNJJIIN_OFFSET UNITYSDK_OFFSET(0x10D264C0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_FCLCHCBFAMJ_OFFSET UNITYSDK_OFFSET(0x10D278F0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_FNJNMJICFJG_OFFSET UNITYSDK_OFFSET(0x10D26EE0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_GJPCCDONEEM_OFFSET UNITYSDK_OFFSET(0x10D26990)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_GMPHLNJEGPI_OFFSET UNITYSDK_OFFSET(0x10D270C0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_HDJGIILAHAJ_OFFSET UNITYSDK_OFFSET(0x10D266E0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_JBEAAGGJBAO_OFFSET UNITYSDK_OFFSET(0x10D26760)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_JBMJHOMHMIF_OFFSET UNITYSDK_OFFSET(0x10D267E0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_JJMBOOGNEDH_OFFSET UNITYSDK_OFFSET(0x10D27E10)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_LAEGAKPIIME_OFFSET UNITYSDK_OFFSET(0x10D27400)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_LHNOIJBMMAA_OFFSET UNITYSDK_OFFSET(0x10D27CF0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_LMEBEECCCJB_OFFSET UNITYSDK_OFFSET(0x10D26B70)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_OADEGILBGDP_OFFSET UNITYSDK_OFFSET(0x10D27AE0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x10D273A0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x10D26460)

namespace MoleMole::Voxel
{
	inline static constexpr unsigned int VoxelCompressArray_TypeDefinitionIndex = 45219;

	class VoxelCompressArray : public ::System::Object
	{
	public:
		// static const ::System::Int32 cacheVoxelCount = 0x10; // 0x0
		::UnityEngine::Vector3Int cellCount; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::MHPDKPEBGML>* decompressedData; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* cellIndexToDataMap; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* cachedIndexList; // 0x30
		::System::Int32 bufferSize; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::Il2CppArray<::System::Byte>*>* decompressedRawArray; // 0x40
		::System::Collections::Generic::List_1<::MoleMole::Voxel::VoxelCompressCell*>* compressedRawArray; // 0x48
		::UnityEngine::Vector3Int rawSize; // 0x50
		::UnityEngine::Vector3Int cellSize; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY__CTOR_OFFSET))(this);
		}

		::System::Byte EPBABNJJIIN(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_EPBABNJJIIN_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
		}

		::System::Void JBMJHOMHMIF(::System::Int32 EBIMFBOPBPO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_JBMJHOMHMIF_OFFSET))(this, EBIMFBOPBPO);
		}

		::System::Int32 JBEAAGGJBAO(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_JBEAAGGJBAO_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
		}

		::System::Void FNJNMJICFJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_FNJNMJICFJG_OFFSET))(this);
		}

		::System::Boolean PFNHGPFCJCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_PFNHGPFCJCD_OFFSET))(this);
		}

		::System::Void LAEGAKPIIME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_LAEGAKPIIME_OFFSET))(this);
		}

		::System::Byte EEMPNLANDKJ(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_EEMPNLANDKJ_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
		}

		::System::Void FCLCHCBFAMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_FCLCHCBFAMJ_OFFSET))(this);
		}

		::System::Int32 GJPCCDONEEM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_GJPCCDONEEM_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GMPHLNJEGPI(::System::Int32 EBIMFBOPBPO)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_GMPHLNJEGPI_OFFSET))(this, EBIMFBOPBPO);
		}

		::System::Void LMEBEECCCJB(::System::Int32 EBIMFBOPBPO, ::System::Int32 FDEMKBJOLHB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_LMEBEECCCJB_OFFSET))(this, EBIMFBOPBPO, FDEMKBJOLHB);
		}

		::System::Byte OADEGILBGDP(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_OADEGILBGDP_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
		}

		::System::Int32 HDJGIILAHAJ(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_HDJGIILAHAJ_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM);
		}

		::System::Void LHNOIJBMMAA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_LHNOIJBMMAA_OFFSET))(this);
		}

		::System::Void JJMBOOGNEDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_JJMBOOGNEDH_OFFSET))(this);
		}

		::System::Void BPEHIGAAKKH(::System::Int32 FNAFPLLBPPB, ::System::Int32 NGPKCPFNILA, ::System::Int32 EODLKHMNCLM, ::System::Byte PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSARRAY_BPEHIGAAKKH_OFFSET))(this, FNAFPLLBPPB, NGPKCPFNILA, EODLKHMNCLM, PHHDCIKMJBO);
		}
	};
}
