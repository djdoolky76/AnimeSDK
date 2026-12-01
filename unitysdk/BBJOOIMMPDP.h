#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Clamped_1.h"
#include "unitysdk/Foundation/Periodic_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"

#define BBJOOIMMPDP_ADGDBJLDNND_OFFSET UNITYSDK_OFFSET(0x772A70)
#define BBJOOIMMPDP_AGHHIKDBIMK_OFFSET UNITYSDK_OFFSET(0x772F00)
#define BBJOOIMMPDP_AJEILHMONEG_OFFSET UNITYSDK_OFFSET(0x773140)
#define BBJOOIMMPDP_GGCNHEPAFFN_OFFSET UNITYSDK_OFFSET(0x772990)
#define BBJOOIMMPDP_GNNKPOEDONJ_OFFSET UNITYSDK_OFFSET(0x772BD0)
#define BBJOOIMMPDP_HJLDHHJDIEP_OFFSET UNITYSDK_OFFSET(0x773160)
#define BBJOOIMMPDP_IJACMINCGFI_OFFSET UNITYSDK_OFFSET(0x773020)
#define BBJOOIMMPDP_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x772970)
#define BBJOOIMMPDP_JPIGAFBDPHE_OFFSET UNITYSDK_OFFSET(0x772DA0)
#define BBJOOIMMPDP_MAOHLOJOIJD_OFFSET UNITYSDK_OFFSET(0x772A60)
#define BBJOOIMMPDP_MCGFGPAIKEP_OFFSET UNITYSDK_OFFSET(0x772A90)
#define BBJOOIMMPDP_MEFPFBOLDII_OFFSET UNITYSDK_OFFSET(0x7727C0)
#define BBJOOIMMPDP_NEJKOAOPHBH_OFFSET UNITYSDK_OFFSET(0x772D80)
#define BBJOOIMMPDP_PPFDPLHHLMI_OFFSET UNITYSDK_OFFSET(0x772EE0)
#define BBJOOIMMPDP__CTOR_OFFSET UNITYSDK_OFFSET(0x7727B0)

inline static constexpr unsigned int BBJOOIMMPDP_TypeDefinitionIndex = 71210;

struct alignas(8) BBJOOIMMPDP
{
	::Foundation::Clamped_1<::System::Single> AHKDMINOJCF; // 0x10
	::System::Byte _padding0[0x10];
	::Foundation::Periodic_1<::System::Single> JHCIOJLIBAE; // 0x28
	::System::Byte _padding1[0x10];
	::System::Single ADJOPBIHAGK; // 0x40
	::System::Single EKLECECNCCJ; // 0x44
	::Foundation::Clamped_1<::System::Single> GCLDMHFNHJB; // 0x48
	::System::Byte _padding2[0x10];
	::Foundation::Clamped_1<::System::Single> FBGLGMCNLCH; // 0x60
	::System::Byte _padding3[0x10];
	::System::Boolean FLCNLODKGBL; // 0x78

	::System::Void _ctor(::System::Single DJNBMBGIHDD, ::System::Single IJHNDAPDAEF, ::System::Single CIOABEAGALA, ::System::Single IOIJHHAKBGE, ::System::Single OLAHAEOLPNE, ::System::Single HCKFFKDMFKL, ::System::Single PEBHALKMDDB, ::System::Single PKMDGOBJGCN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP__CTOR_OFFSET))(this, DJNBMBGIHDD, IJHNDAPDAEF, CIOABEAGALA, IOIJHHAKBGE, OLAHAEOLPNE, HCKFFKDMFKL, PEBHALKMDDB, PKMDGOBJGCN);
	}

	::System::Void MEFPFBOLDII(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_MEFPFBOLDII_OFFSET))(this, AJGEIPNHMJD);
	}

	::PipelineCamera::WorldBasicCameraData INCCCDJNING(::PipelineCamera::WorldBasicCameraData& EKMFHPHGGOO)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData&))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_INCCCDJNING_OFFSET))(this, EKMFHPHGGOO);
	}

	::System::Single GGCNHEPAFFN(::System::Single ECGFBNLHFFJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_GGCNHEPAFFN_OFFSET))(this, ECGFBNLHFFJ);
	}

	::System::Boolean MAOHLOJOIJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_MAOHLOJOIJD_OFFSET))(this);
	}

	::System::Nullable_1<::System::Single> ADGDBJLDNND()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_ADGDBJLDNND_OFFSET))(this);
	}

	::System::Void MCGFGPAIKEP(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_MCGFGPAIKEP_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void GNNKPOEDONJ(::System::Single ECGFBNLHFFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_GNNKPOEDONJ_OFFSET))(this, ECGFBNLHFFJ);
	}

	::System::Nullable_1<::System::Single> NEJKOAOPHBH()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_NEJKOAOPHBH_OFFSET))(this);
	}

	::System::Void JPIGAFBDPHE(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_JPIGAFBDPHE_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Nullable_1<::System::Single> PPFDPLHHLMI()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_PPFDPLHHLMI_OFFSET))(this);
	}

	::System::Void AGHHIKDBIMK(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_AGHHIKDBIMK_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Void IJACMINCGFI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_IJACMINCGFI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::Single> AJEILHMONEG()
	{
		return ((::System::Nullable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_AJEILHMONEG_OFFSET))(this);
	}

	::System::Void HJLDHHJDIEP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BBJOOIMMPDP_HJLDHHJDIEP_OFFSET))(this, HNKPIJBBEMN);
	}
};
