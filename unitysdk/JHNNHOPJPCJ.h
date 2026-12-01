#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HexagonalLib/Coordinates/Offset.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/OCKFFPPPFAM.h"
#include "unitysdk/System/Object.h"

class APNNKJOFKCL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JHNNHOPJPCJ_ABHDACHBDKF_OFFSET UNITYSDK_OFFSET(0x1FB88360)
#define JHNNHOPJPCJ_ANLGFHOAGKJ_OFFSET UNITYSDK_OFFSET(0x1FB88370)
#define JHNNHOPJPCJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1FB88180)
#define JHNNHOPJPCJ_EFBDELKEEGJ_OFFSET UNITYSDK_OFFSET(0x1FB885D0)
#define JHNNHOPJPCJ_FBOPPBJHFMP_OFFSET UNITYSDK_OFFSET(0x1FB88950)
#define JHNNHOPJPCJ_FKPNONDHAGN_OFFSET UNITYSDK_OFFSET(0x1FB88000)
#define JHNNHOPJPCJ_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x1FB88500)
#define JHNNHOPJPCJ_MFMCHFKKDEP_OFFSET UNITYSDK_OFFSET(0x1FB881C0)
#define JHNNHOPJPCJ_PAOJBKLMMCE_OFFSET UNITYSDK_OFFSET(0x1FB87E70)
#define JHNNHOPJPCJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FB87CD0)
#define JHNNHOPJPCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB87DB0)

inline static constexpr unsigned int JHNNHOPJPCJ_TypeDefinitionIndex = 97630;

class JHNNHOPJPCJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::APNNKJOFKCL*>* DDLKMBGAKEG; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* HHPFHAEGGJD; // 0x18
	::HexagonalLib::Coordinates::Offset ABOLGEAAOEP; // 0x20
	::NNOEKNOENGH KDKKMEMAEJK; // 0x28
	::OCKFFPPPFAM FDGEFCKEFMM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_TOSTRING_OFFSET))(this);
	}

	::System::Boolean PAOJBKLMMCE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_PAOJBKLMMCE_OFFSET))(this);
	}

	::APNNKJOFKCL* FKPNONDHAGN()
	{
		return ((::APNNKJOFKCL*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_FKPNONDHAGN_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean MFMCHFKKDEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_MFMCHFKKDEP_OFFSET))(this);
	}

	::System::Int32 ABHDACHBDKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_ABHDACHBDKF_OFFSET))(this);
	}

	::System::Boolean ANLGFHOAGKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_ANLGFHOAGKJ_OFFSET))(this);
	}

	::System::Void IFMPLEJCKCM(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_IFMPLEJCKCM_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void EFBDELKEEGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_EFBDELKEEGJ_OFFSET))(this);
	}

	::System::Int32 FBOPPBJHFMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHNNHOPJPCJ_FBOPPBJHFMP_OFFSET))(this);
	}
};
