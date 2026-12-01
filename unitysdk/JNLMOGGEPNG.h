#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABIAKJJMLFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JNLMOGGEPNG_DEELNHHKGDA_OFFSET UNITYSDK_OFFSET(0x177119B0)
#define JNLMOGGEPNG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x177118C0)
#define JNLMOGGEPNG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17711AF0)
#define JNLMOGGEPNG_JCCDPEFDBJH_OFFSET UNITYSDK_OFFSET(0x17711DE0)
#define JNLMOGGEPNG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17711B00)
#define JNLMOGGEPNG_POHPPKICGKM_OFFSET UNITYSDK_OFFSET(0x17711B10)
#define JNLMOGGEPNG__CTOR_OFFSET UNITYSDK_OFFSET(0x177118B0)

inline static constexpr unsigned int JNLMOGGEPNG_TypeDefinitionIndex = 13831;

class JNLMOGGEPNG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BACEKDNJMPA; // 0x18
	::ABIAKJJMLFA PCKGGOHFLAO; // 0x20
	::System::Int32 AEGFMBHMKPC; // 0x30
	::System::Int32 IOOOEHPGAIB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::ABIAKJJMLFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ABIAKJJMLFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JNLMOGGEPNG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLMOGGEPNG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DEELNHHKGDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLMOGGEPNG_DEELNHHKGDA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNLMOGGEPNG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLMOGGEPNG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* POHPPKICGKM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLMOGGEPNG_POHPPKICGKM_OFFSET))(this);
	}

	::System::Int32 JCCDPEFDBJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLMOGGEPNG_JCCDPEFDBJH_OFFSET))(this);
	}
};
