#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_VOXEL_VOXELCOMPRESSCELL_BPEHIGAAKKH_OFFSET UNITYSDK_OFFSET(0x14E70020)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSCELL_LHNOIJBMMAA_OFFSET UNITYSDK_OFFSET(0x14E700A0)
#define MOLEMOLE_VOXEL_VOXELCOMPRESSCELL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E70010)

namespace MoleMole::Voxel
{
	inline static constexpr unsigned int VoxelCompressCell_TypeDefinitionIndex = 92807;

	class VoxelCompressCell : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* byteArray; // 0x10
		::System::Boolean isEmpty; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Byte>* NGGLKGKPNLJ)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSCELL__CTOR_OFFSET))(this, NGGLKGKPNLJ);
		}

		::System::Void BPEHIGAAKKH(::System::Int32 BIOCAHKFBAA, ::System::Byte PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSCELL_BPEHIGAAKKH_OFFSET))(this, BIOCAHKFBAA, PHHDCIKMJBO);
		}

		::System::Void LHNOIJBMMAA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOXEL_VOXELCOMPRESSCELL_LHNOIJBMMAA_OFFSET))(this);
		}
	};
}
