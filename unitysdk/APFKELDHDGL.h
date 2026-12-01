#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKAEEGLDIBO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APFKELDHDGL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19014240)
#define APFKELDHDGL_EFIFFDGEKLJ_OFFSET UNITYSDK_OFFSET(0x19013E20)
#define APFKELDHDGL_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x19014100)
#define APFKELDHDGL_GKKKOIDIGIE_OFFSET UNITYSDK_OFFSET(0x19013D00)
#define APFKELDHDGL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190140F0)
#define APFKELDHDGL_LBGDKAFMFBO_OFFSET UNITYSDK_OFFSET(0x19014330)
#define APFKELDHDGL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19013E10)
#define APFKELDHDGL_NBPMBFECBCP_OFFSET UNITYSDK_OFFSET(0x19014440)
#define APFKELDHDGL__CTOR_OFFSET UNITYSDK_OFFSET(0x19013CF0)

inline static constexpr unsigned int APFKELDHDGL_TypeDefinitionIndex = 13224;

class APFKELDHDGL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* JBIFMDCJHKM; // 0x18
	::KKAEEGLDIBO PCKGGOHFLAO; // 0x20
	::System::String* JHDLBKJLIDI; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* HHPCJCNNHJD; // 0x38
	::System::Int32 BDELMBBIBAP; // 0x40
	::System::Int32 OCILPNBPPGP; // 0x44
	::System::Byte FAENICJPIJI; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte NALJFKDIGOE; // 0x4B

	::System::Void _ctor(::KKAEEGLDIBO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKAEEGLDIBO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + APFKELDHDGL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* GKKKOIDIGIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFKELDHDGL_GKKKOIDIGIE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APFKELDHDGL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EFIFFDGEKLJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFKELDHDGL_EFIFFDGEKLJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APFKELDHDGL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFKELDHDGL_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFKELDHDGL_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LBGDKAFMFBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFKELDHDGL_LBGDKAFMFBO_OFFSET))(this);
	}

	::System::Int32 NBPMBFECBCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFKELDHDGL_NBPMBFECBCP_OFFSET))(this);
	}
};
