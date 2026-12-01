#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEHDMDNHIJJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGBBEMBMEOE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1A6AE760)
#define DGBBEMBMEOE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1A6AE750)
#define DGBBEMBMEOE_LANBHMKNHKK_OFFSET UNITYSDK_OFFSET(0x1A6AE850)
#define DGBBEMBMEOE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1A6AE740)
#define DGBBEMBMEOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6AE730)

inline static constexpr unsigned int DGBBEMBMEOE_TypeDefinitionIndex = 16012;

class DGBBEMBMEOE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* AEFNBDJLDIH; // 0x10
	::JEHDMDNHIJJ PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::JEHDMDNHIJJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEHDMDNHIJJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DGBBEMBMEOE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBBEMBMEOE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGBBEMBMEOE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBBEMBMEOE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LANBHMKNHKK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBBEMBMEOE_LANBHMKNHKK_OFFSET))(this);
	}
};
