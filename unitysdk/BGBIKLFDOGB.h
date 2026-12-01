#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEGPKMNNPFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGBIKLFDOGB_AHOGNKOJMED_OFFSET UNITYSDK_OFFSET(0x190A5D30)
#define BGBIKLFDOGB_BBHKALNJOEH_OFFSET UNITYSDK_OFFSET(0x190A56F0)
#define BGBIKLFDOGB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190A5600)
#define BGBIKLFDOGB_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x190A59C0)
#define BGBIKLFDOGB_GDLHLFBLLOO_OFFSET UNITYSDK_OFFSET(0x190A5C20)
#define BGBIKLFDOGB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190A5AD0)
#define BGBIKLFDOGB_IAIINJGKLIG_OFFSET UNITYSDK_OFFSET(0x190A5AE0)
#define BGBIKLFDOGB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190A5E70)
#define BGBIKLFDOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x190A55F0)

inline static constexpr unsigned int BGBIKLFDOGB_TypeDefinitionIndex = 10620;

class BGBIKLFDOGB : public ::System::Object
{
public:
	::System::String* OIBCNGNFNNO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::OEGPKMNNPFA PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* ECNJGEJFIDI; // 0x30
	::System::String* PIHCHNEAFPO; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte NALJFKDIGOE; // 0x42
	::System::Byte IBBLKMJBGBE; // 0x43
	::System::Int32 GOPCPDHAFFJ; // 0x44
	::System::Int32 KJCBDDCLPOE; // 0x48

	::System::Void _ctor(::OEGPKMNNPFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OEGPKMNNPFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BGBIKLFDOGB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BBHKALNJOEH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_BBHKALNJOEH_OFFSET))(this);
	}

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IAIINJGKLIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_IAIINJGKLIG_OFFSET))(this);
	}

	::System::String* GDLHLFBLLOO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_GDLHLFBLLOO_OFFSET))(this);
	}

	::System::Int32 AHOGNKOJMED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_AHOGNKOJMED_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGBIKLFDOGB_LHFANFEPJHL_OFFSET))(this);
	}
};
