#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEFNAICEJKD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AODECKHMGEB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19327880)
#define AODECKHMGEB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19327860)
#define AODECKHMGEB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x19327970)
#define AODECKHMGEB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19327870)
#define AODECKHMGEB_NDNMNHBHPEH_OFFSET UNITYSDK_OFFSET(0x19327B80)
#define AODECKHMGEB__CTOR_OFFSET UNITYSDK_OFFSET(0x19327850)

inline static constexpr unsigned int AODECKHMGEB_TypeDefinitionIndex = 16972;

class AODECKHMGEB : public ::System::Object
{
public:
	::System::String* IOFIAJBIPLF; // 0x10
	::System::String* HAGHFGEEDHH; // 0x18
	::System::String* IHBJBKACGFJ; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* HCHHOMJHHGE; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* OBMFDBCGEID; // 0x40
	::EEFNAICEJKD PCKGGOHFLAO; // 0x48
	::System::Int32 OCILPNBPPGP; // 0x58
	::System::Int32 KDONCMPMEJO; // 0x5C
	::System::Int32 MKBOALJNGDB; // 0x60
	::System::Byte NALJFKDIGOE; // 0x64
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x65
	::System::Byte IBBLKMJBGBE; // 0x66
	::System::Byte FAENICJPIJI; // 0x67

	::System::Void _ctor(::EEFNAICEJKD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EEFNAICEJKD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AODECKHMGEB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AODECKHMGEB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AODECKHMGEB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AODECKHMGEB_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODECKHMGEB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NDNMNHBHPEH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODECKHMGEB_NDNMNHBHPEH_OFFSET))(this);
	}
};
