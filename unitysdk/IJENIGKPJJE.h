#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/OJEKKMOPGIG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IJENIGKPJJE_DADCHONCNGF_OFFSET UNITYSDK_OFFSET(0x14557610)
#define IJENIGKPJJE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145579E0)
#define IJENIGKPJJE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14557760)
#define IJENIGKPJJE_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x145578D0)
#define IJENIGKPJJE_KJECADKAKMF_OFFSET UNITYSDK_OFFSET(0x14557770)
#define IJENIGKPJJE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14557600)
#define IJENIGKPJJE__CTOR_OFFSET UNITYSDK_OFFSET(0x145575F0)

inline static constexpr unsigned int IJENIGKPJJE_TypeDefinitionIndex = 14426;

class IJENIGKPJJE : public ::System::Object
{
public:
	::Foundation::AssetPath ODLLINIKGAN; // 0x10
	::OJEKKMOPGIG PCKGGOHFLAO; // 0x20
	::System::String* MIMEOJCJACO; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x5];
	::System::UInt64 EDJJLAMEFGK; // 0x48

	::System::Void _ctor(::OJEKKMOPGIG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OJEKKMOPGIG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IJENIGKPJJE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJENIGKPJJE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::UInt64 DADCHONCNGF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + IJENIGKPJJE_DADCHONCNGF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IJENIGKPJJE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::AssetPath KJECADKAKMF()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + IJENIGKPJJE_KJECADKAKMF_OFFSET))(this);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJENIGKPJJE_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJENIGKPJJE_DJOBENINBLG_OFFSET))(this);
	}
};
