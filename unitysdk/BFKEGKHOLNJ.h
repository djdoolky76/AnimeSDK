#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIDDBFLBPAL.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BFKEGKHOLNJ_ABPAALDJKPF_OFFSET UNITYSDK_OFFSET(0x1795F730)
#define BFKEGKHOLNJ_AHOFIIFJOIG_OFFSET UNITYSDK_OFFSET(0x1795F870)
#define BFKEGKHOLNJ_CAAGBGCJGHI_OFFSET UNITYSDK_OFFSET(0x1795FD20)
#define BFKEGKHOLNJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1795FAD0)
#define BFKEGKHOLNJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1795F980)
#define BFKEGKHOLNJ_IMHPLDLHJCJ_OFFSET UNITYSDK_OFFSET(0x1795FBC0)
#define BFKEGKHOLNJ_KMLLLICEPKM_OFFSET UNITYSDK_OFFSET(0x1795F5F0)
#define BFKEGKHOLNJ_LGEPGHBOFFC_OFFSET UNITYSDK_OFFSET(0x1795F990)
#define BFKEGKHOLNJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1795FE70)
#define BFKEGKHOLNJ_MOAIPBMGMKO_OFFSET UNITYSDK_OFFSET(0x1795FE80)
#define BFKEGKHOLNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1795F5E0)

inline static constexpr unsigned int BFKEGKHOLNJ_TypeDefinitionIndex = 17204;

class BFKEGKHOLNJ : public ::System::Object
{
public:
	::Foundation::AssetPath OKJBIFELMCL; // 0x10
	::System::String* FDMBMDLFMII; // 0x20
	::DIDDBFLBPAL PCKGGOHFLAO; // 0x28
	::System::String* CEONLDLAKMK; // 0x38
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x40
	::System::String* FALMBGHAEHI; // 0x48
	::System::Int32 HKHNLCKHLJD; // 0x50
	::System::Int32 ILNJEHCEKLH; // 0x54
	::System::UInt64 CGFPCAAJAII; // 0x58
	::System::Int32 LPNGFLBLONG; // 0x60
	::System::Byte IBBLKMJBGBE; // 0x64
	::System::Byte FAENICJPIJI; // 0x65
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x66

	::System::Void _ctor(::DIDDBFLBPAL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DIDDBFLBPAL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KMLLLICEPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_KMLLLICEPKM_OFFSET))(this);
	}

	::System::Int32 ABPAALDJKPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_ABPAALDJKPF_OFFSET))(this);
	}

	::System::String* AHOFIIFJOIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_AHOFIIFJOIG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LGEPGHBOFFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_LGEPGHBOFFC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_DJOBENINBLG_OFFSET))(this);
	}

	::Foundation::AssetPath IMHPLDLHJCJ()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_IMHPLDLHJCJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::UInt64 CAAGBGCJGHI()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_CAAGBGCJGHI_OFFSET))(this);
	}

	::System::String* MOAIPBMGMKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKEGKHOLNJ_MOAIPBMGMKO_OFFSET))(this);
	}
};
