#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGJNEGCGIBG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CIJCJCPJILO_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x145969A0)
#define CIJCJCPJILO_DBABPKGBCGI_OFFSET UNITYSDK_OFFSET(0x14596340)
#define CIJCJCPJILO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145968B0)
#define CIJCJCPJILO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14596760)
#define CIJCJCPJILO_INCBKJMBOLO_OFFSET UNITYSDK_OFFSET(0x14596770)
#define CIJCJCPJILO_JIBJLKPKBCC_OFFSET UNITYSDK_OFFSET(0x14596620)
#define CIJCJCPJILO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14596610)
#define CIJCJCPJILO_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x14596230)
#define CIJCJCPJILO__CTOR_OFFSET UNITYSDK_OFFSET(0x14596220)

inline static constexpr unsigned int CIJCJCPJILO_TypeDefinitionIndex = 11834;

class CIJCJCPJILO : public ::System::Object
{
public:
	::HGJNEGCGIBG PCKGGOHFLAO; // 0x10
	::System::String* ADPMEKLOGMI; // 0x20
	::System::String* IMMKLCEOOEF; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* GIACMALKPEO; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 LNKFFJCDFBE; // 0x44
	::System::Int32 OCADGKMPOML; // 0x48

	::System::Void _ctor(::HGJNEGCGIBG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HGJNEGCGIBG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CIJCJCPJILO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCJCPJILO_MMDJBEMIPDJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DBABPKGBCGI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCJCPJILO_DBABPKGBCGI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCJCPJILO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JIBJLKPKBCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCJCPJILO_JIBJLKPKBCC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIJCJCPJILO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 INCBKJMBOLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCJCPJILO_INCBKJMBOLO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCJCPJILO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIJCJCPJILO_AECBDNDAOJG_OFFSET))(this);
	}
};
