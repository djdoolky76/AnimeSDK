#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ParticleType.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace Mdb { class FMdbCtxChain; }
namespace System { class String; }

#define MDB_FMDBCTXPARTICLE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8416FC0)
#define MDB_FMDBCTXPARTICLE_INIT_MDBCTXPARTICLE_OFFSET UNITYSDK_OFFSET(0x8416FB0)
#define MDB_FMDBCTXPARTICLE_IS_ANYTAILPARTICLE_OFFSET UNITYSDK_OFFSET(0x8416EF0)
#define MDB_FMDBCTXPARTICLE_IS_PARTICLE_SIMFIX_OFFSET UNITYSDK_OFFSET(0x84170B0)
#define MDB_FMDBCTXPARTICLE_IS_PARTICLE_SIMFIX_SIMRIGID_OFFSET UNITYSDK_OFFSET(0x84170A0)
#define MDB_FMDBCTXPARTICLE_IS_PARTICLE_SIMRIGID_OFFSET UNITYSDK_OFFSET(0x8416EE0)
#define MDB_FMDBCTXPARTICLE_IS_ROOTPARTICLE_OFFSET UNITYSDK_OFFSET(0x8416FA0)
#define MDB_FMDBCTXPARTICLE_IS_ROOTTRUNKPARTICLE_OFFSET UNITYSDK_OFFSET(0x84170C0)
#define MDB_FMDBCTXPARTICLE_IS_SIMTAILPARTICLE_OFFSET UNITYSDK_OFFSET(0x84170D0)
#define MDB_FMDBCTXPARTICLE_IS_TAILORVIRTTAILPARTICLE_OFFSET UNITYSDK_OFFSET(0x8416F90)
#define MDB_FMDBCTXPARTICLE_IS_TRUNKPARTICLE_OFFSET UNITYSDK_OFFSET(0x8416EC0)
#define MDB_FMDBCTXPARTICLE_IS_VIRTTAILPARTICLE_OFFSET UNITYSDK_OFFSET(0x8416ED0)
#define MDB_FMDBCTXPARTICLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8416F00)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxParticle_TypeDefinitionIndex = 46316;

	class FMdbCtxParticle : public ::Mdb::FMdbBaseObject
	{
	public:
		::Mdb::MdbDefines_MDB_ParticleType MdbParticleType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* MdbBoneName; // 0x18
		::Mdb::MdbVec3 MdbNorm_BoneSpace; // 0x20
		::System::Single MdbRadius; // 0x2C
		::System::Single MdbMass; // 0x30
		::System::Single MdbFriction; // 0x34
		::System::Single MdbDropRate; // 0x38
		::System::Single MdbDamping; // 0x3C
		::System::Single MdbInertRate; // 0x40
		::System::Single MdbCompressRate; // 0x44
		::System::Single MdbVirtWidth; // 0x48
		::System::Boolean MdbChannel_SimFix; // 0x4C
		::System::Boolean MdbChannel_SimRigid; // 0x4D
		::System::Byte _padding1[0x2];
		::System::Int32 MdbBoneIndex; // 0x50
		::System::Single MdbRestBoneLength; // 0x54
		::System::Single MdbVLerpRate; // 0x58
		::Mdb::MdbVec3 MdbRefPosePos_WorldSpace; // 0x5C
		::Mdb::MdbVec3 MdbRefPoseNorm_WorldSpace; // 0x68
		::System::Byte _padding2[0x4];
		::Mdb::FMdbCtxChain* MdbEditor_CtxChain_ExtPtr; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE__CTOR_OFFSET))(this);
		}

		::System::Boolean Is_TrunkParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_TRUNKPARTICLE_OFFSET))(this);
		}

		::System::Boolean Is_VirtTailParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_VIRTTAILPARTICLE_OFFSET))(this);
		}

		::System::Boolean Is_Particle_SimRigid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_PARTICLE_SIMRIGID_OFFSET))(this);
		}

		::System::Boolean Is_AnyTailParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_ANYTAILPARTICLE_OFFSET))(this);
		}

		::System::Boolean Is_TailOrVirtTailParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_TAILORVIRTTAILPARTICLE_OFFSET))(this);
		}

		::System::Boolean Is_RootParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_ROOTPARTICLE_OFFSET))(this);
		}

		::System::Void Init_MdbCtxParticle(::Mdb::MdbDefines_MDB_ParticleType B028FCC67FC33841, ::System::String* F73DE90A349B4D4B)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbDefines_MDB_ParticleType, ::System::String*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_INIT_MDBCTXPARTICLE_OFFSET))(this, B028FCC67FC33841, F73DE90A349B4D4B);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxParticle* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxParticle*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean Is_Particle_SimFix_SimRigid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_PARTICLE_SIMFIX_SIMRIGID_OFFSET))(this);
		}

		::System::Boolean Is_Particle_SimFix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_PARTICLE_SIMFIX_OFFSET))(this);
		}

		::System::Boolean Is_RootTrunkParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_ROOTTRUNKPARTICLE_OFFSET))(this);
		}

		::System::Boolean Is_SimTailParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPARTICLE_IS_SIMTAILPARTICLE_OFFSET))(this);
		}
	};
}
