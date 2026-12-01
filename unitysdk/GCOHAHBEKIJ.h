#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/LIAPDHBHPBH.h"
#include "unitysdk/NOIFPFJDBIJ.h"

class GFKHLBGDHAJ;
namespace MoleMole::Cameras { class CameraAvatarPrepareData; }
namespace MoleMole::Config { class ConfigCameraComposer; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCOHAHBEKIJ_ADEHAGJKPEK_OFFSET UNITYSDK_OFFSET(0x15D11440)
#define GCOHAHBEKIJ_AOPDOEJNHGA_OFFSET UNITYSDK_OFFSET(0x15D12460)
#define GCOHAHBEKIJ_DPHKGGKADDF_OFFSET UNITYSDK_OFFSET(0x15D11EF0)
#define GCOHAHBEKIJ_HAIPEPBOOFE_OFFSET UNITYSDK_OFFSET(0x15D11A80)
#define GCOHAHBEKIJ_JJOEOBFJLAL_OFFSET UNITYSDK_OFFSET(0x15D120E0)
#define GCOHAHBEKIJ_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x15D11380)
#define GCOHAHBEKIJ_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x15D11370)
#define GCOHAHBEKIJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15D114E0)
#define GCOHAHBEKIJ_MHBBHFMBHCG_OFFSET UNITYSDK_OFFSET(0x15D11940)
#define GCOHAHBEKIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15D113E0)

inline static constexpr unsigned int GCOHAHBEKIJ_TypeDefinitionIndex = 59664;

class GCOHAHBEKIJ : public ::LIAPDHBHPBH
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GJNFMEIFKAP; // 0x38
	::MoleMole::Config::ConfigCameraComposer* OPNPFIFNJDP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void KBKKAFFBFNL(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML, ::MoleMole::Cameras::CameraAvatarPrepareData* IOLDMGHMLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_KBKKAFFBFNL_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML, IOLDMGHMLNP);
	}

	::System::Void ADEHAGJKPEK(::GFKHLBGDHAJ* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::GFKHLBGDHAJ*))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_ADEHAGJKPEK_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AOPDOEJNHGA(::System::Single JHCNJMPAMGC, ::NOIFPFJDBIJ& HKHKMBJKEBI, ::MoleMole::Cameras::CameraAvatarPrepareData* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_AOPDOEJNHGA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DPHKGGKADDF(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_DPHKGGKADDF_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void HAIPEPBOOFE(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_HAIPEPBOOFE_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MHBBHFMBHCG(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_MHBBHFMBHCG_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void JJOEOBFJLAL(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GCOHAHBEKIJ_JJOEOBFJLAL_OFFSET))(this, JIFKLPMPILA);
	}
};
