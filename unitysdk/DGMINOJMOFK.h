#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOIPLNPHFBH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGMINOJMOFK_ABGMCOAPEGB_OFFSET UNITYSDK_OFFSET(0x1A6B2CD0)
#define DGMINOJMOFK_CGPNEJJEDKE_OFFSET UNITYSDK_OFFSET(0x1A6B3300)
#define DGMINOJMOFK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6B2AA0)
#define DGMINOJMOFK_DMNNFEILNEA_OFFSET UNITYSDK_OFFSET(0x1A6B2B90)
#define DGMINOJMOFK_EDKCKGOBJCD_OFFSET UNITYSDK_OFFSET(0x1A6B2F60)
#define DGMINOJMOFK_GJEDPIINPBD_OFFSET UNITYSDK_OFFSET(0x1A6B31C0)
#define DGMINOJMOFK_HDFIKMKJOCB_OFFSET UNITYSDK_OFFSET(0x1A6B2E10)
#define DGMINOJMOFK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6B2F50)
#define DGMINOJMOFK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6B3550)
#define DGMINOJMOFK_MGGOALBBKKF_OFFSET UNITYSDK_OFFSET(0x1A6B3440)
#define DGMINOJMOFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6B2A90)

inline static constexpr unsigned int DGMINOJMOFK_TypeDefinitionIndex = 17823;

class DGMINOJMOFK : public ::System::Object
{
public:
	::System::String* LGFDLFKFIPL; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::KOIPLNPHFBH PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* DKIIBJHDNPC; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 DKEAMMHLFGF; // 0x3C
	::System::Int32 NPKPPNHCOBN; // 0x40
	::System::Int32 KNPNBLIOBOD; // 0x44
	::System::Int32 KFHFBDLCKLE; // 0x48
	::System::Int32 GNBKKAKDJEE; // 0x4C

	::System::Void _ctor(::KOIPLNPHFBH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KOIPLNPHFBH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DGMINOJMOFK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DMNNFEILNEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_DMNNFEILNEA_OFFSET))(this);
	}

	::System::Int32 ABGMCOAPEGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_ABGMCOAPEGB_OFFSET))(this);
	}

	::System::Int32 HDFIKMKJOCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_HDFIKMKJOCB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGMINOJMOFK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::String*>* EDKCKGOBJCD()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_EDKCKGOBJCD_OFFSET))(this);
	}

	::System::Int32 GJEDPIINPBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_GJEDPIINPBD_OFFSET))(this);
	}

	::System::Int32 CGPNEJJEDKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_CGPNEJJEDKE_OFFSET))(this);
	}

	::System::String* MGGOALBBKKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_MGGOALBBKKF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMINOJMOFK_LHFANFEPJHL_OFFSET))(this);
	}
};
