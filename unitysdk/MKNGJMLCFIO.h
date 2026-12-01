#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"
#include "unitysdk/NJIFBJGFNIC.h"

class DFGABIPGJFE;
class EGIGINPJPDE;
class HDEAOMLFJEA;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKNGJMLCFIO_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x201DCA60)
#define MKNGJMLCFIO_DMJHPEDBBID_OFFSET UNITYSDK_OFFSET(0x201DCBB0)
#define MKNGJMLCFIO_ECJAGLJGGCN_OFFSET UNITYSDK_OFFSET(0x201DCF50)
#define MKNGJMLCFIO_HANKGELBEOI_1_OFFSET UNITYSDK_OFFSET(0x201DCE80)
#define MKNGJMLCFIO_HANKGELBEOI_OFFSET UNITYSDK_OFFSET(0x201DCAF0)
#define MKNGJMLCFIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x201DCA10)
#define MKNGJMLCFIO__CTOR_OFFSET UNITYSDK_OFFSET(0x201DCAA0)

inline static constexpr unsigned int MKNGJMLCFIO_TypeDefinitionIndex = 98537;

class MKNGJMLCFIO : public ::BLDMLBBFJHO
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* GLILEENLEGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNGJMLCFIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + MKNGJMLCFIO_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNGJMLCFIO_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void HANKGELBEOI(::HDEAOMLFJEA* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HDEAOMLFJEA*))((::PBYTE)hIl2Cpp + MKNGJMLCFIO_HANKGELBEOI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Collections::Generic::List_1<::DFGABIPGJFE*>* DMJHPEDBBID(::NJIFBJGFNIC GIFOCLMAOPI, ::System::UInt32 PKNKACMIIBC)
	{
		return ((::System::Collections::Generic::List_1<::DFGABIPGJFE*>*(*)(::PVOID, ::NJIFBJGFNIC, ::System::UInt32))((::PBYTE)hIl2Cpp + MKNGJMLCFIO_DMJHPEDBBID_OFFSET))(this, GIFOCLMAOPI, PKNKACMIIBC);
	}

	::System::Void HANKGELBEOI_1(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MKNGJMLCFIO_HANKGELBEOI_1_OFFSET))(this, NPEBDKCKMOI);
	}

	static ::System::Void ECJAGLJGGCN(::DFGABIPGJFE* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::DFGABIPGJFE*))((::PBYTE)hIl2Cpp + MKNGJMLCFIO_ECJAGLJGGCN_OFFSET))(GKLLGGAELNG);
	}
};
