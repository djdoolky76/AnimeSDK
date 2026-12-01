#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEGKPILHIBP.h"
#include "unitysdk/LGLFKCOIGAN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENNOEDOKIFC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174F4AE0)
#define ENNOEDOKIFC_GLAFHJNOBIE_OFFSET UNITYSDK_OFFSET(0x174F47D0)
#define ENNOEDOKIFC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174F4AD0)
#define ENNOEDOKIFC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174F4BD0)
#define ENNOEDOKIFC_PACNPCKJIOC_OFFSET UNITYSDK_OFFSET(0x174F4690)
#define ENNOEDOKIFC_PDNABGJMEDE_OFFSET UNITYSDK_OFFSET(0x174F4D20)
#define ENNOEDOKIFC_PNIMBECHANN_OFFSET UNITYSDK_OFFSET(0x174F4BE0)
#define ENNOEDOKIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x174F4680)

inline static constexpr unsigned int ENNOEDOKIFC_TypeDefinitionIndex = 12849;

class ENNOEDOKIFC : public ::System::Object
{
public:
	::CEGKPILHIBP PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::LGLFKCOIGAN>* KFCFJPPBCND; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MBBNPPOMGJO; // 0x34
	::System::Int32 NCCCGBHFLKO; // 0x38
	::System::Int32 IMCPOKKGDKK; // 0x3C

	::System::Void _ctor(::CEGKPILHIBP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CEGKPILHIBP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENNOEDOKIFC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PACNPCKJIOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNOEDOKIFC_PACNPCKJIOC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::LGLFKCOIGAN>* GLAFHJNOBIE()
	{
		return ((::System::Collections::Generic::List_1<::LGLFKCOIGAN>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNOEDOKIFC_GLAFHJNOBIE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENNOEDOKIFC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNOEDOKIFC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNOEDOKIFC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PNIMBECHANN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNOEDOKIFC_PNIMBECHANN_OFFSET))(this);
	}

	::System::Int32 PDNABGJMEDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNOEDOKIFC_PDNABGJMEDE_OFFSET))(this);
	}
};
