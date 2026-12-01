#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEDLIBGOBIH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DBBCOAPCBLO_BHBNFJLCHLH_OFFSET UNITYSDK_OFFSET(0x1902CEB0)
#define DBBCOAPCBLO_BKFENKIAIEH_OFFSET UNITYSDK_OFFSET(0x1902CC90)
#define DBBCOAPCBLO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1902CBA0)
#define DBBCOAPCBLO_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x1902CA60)
#define DBBCOAPCBLO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1902C920)
#define DBBCOAPCBLO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1902CFF0)
#define DBBCOAPCBLO_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x1902CDA0)
#define DBBCOAPCBLO_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x1902D000)
#define DBBCOAPCBLO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1902D140)
#define DBBCOAPCBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1902C910)

inline static constexpr unsigned int DBBCOAPCBLO_TypeDefinitionIndex = 17243;

class DBBCOAPCBLO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* PCOFLBDKNIG; // 0x18
	::AEDLIBGOBIH PCKGGOHFLAO; // 0x20
	::System::String* LFPJCJEEGIO; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 EPLOODLDANB; // 0x3C
	::System::Int32 MJGEJNBFADK; // 0x40
	::System::Int32 LMKMJBAGCCH; // 0x44
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::AEDLIBGOBIH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AEDLIBGOBIH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBBCOAPCBLO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BKFENKIAIEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_BKFENKIAIEH_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 BHBNFJLCHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_BHBNFJLCHLH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_JONMICJOGHF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBCOAPCBLO_LHFANFEPJHL_OFFSET))(this);
	}
};
