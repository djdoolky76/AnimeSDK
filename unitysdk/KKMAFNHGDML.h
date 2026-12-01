#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JCIKBGACDKJ.h"
#include "unitysdk/KLKDNJGDIOD.h"

class APMMEKJJFFK;
class DFJCCMILGPO;
class KICNGBEOMDI;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define KKMAFNHGDML_BACPKLGIHLC_OFFSET UNITYSDK_OFFSET(0x167D57D0)
#define KKMAFNHGDML_DNJLKLFHJHB_1_OFFSET UNITYSDK_OFFSET(0x167D5EB0)
#define KKMAFNHGDML_DNJLKLFHJHB_OFFSET UNITYSDK_OFFSET(0x167D5440)
#define KKMAFNHGDML_KLMDCOIMPGM_OFFSET UNITYSDK_OFFSET(0x167D6260)
#define KKMAFNHGDML_PCFHPBMJEPO_OFFSET UNITYSDK_OFFSET(0x167D5AB0)
#define KKMAFNHGDML__CTOR_OFFSET UNITYSDK_OFFSET(0x167D5430)

inline static constexpr unsigned int KKMAFNHGDML_TypeDefinitionIndex = 76563;

class KKMAFNHGDML : public ::System::Object
{
public:
	// static const ::System::Int32 OIANHACMEEN = 0x0; // 0x0
	// static const ::System::Int32 APDOJJEKIKN = 0x1; // 0x0
	// static const ::System::Int32 NMDHPKKNGLI = 0x2; // 0x0
	// static const ::System::Int32 FIFILEAAEEB = 0x3; // 0x0
	// static const ::System::Int32 LBKFPNPBOPN = 0x4; // 0x0
	::DFJCCMILGPO* OHDIKOGDIDM; // 0x10
	::System::Int32 KGCCMHAEOIF; // 0x18
	::System::Boolean BBPDDIAAEKH; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 OFDBMMNJOMM; // 0x20

	::System::Void _ctor(::DFJCCMILGPO* OHDIKOGDIDM)
	{
		return ((::System::Void(*)(::PVOID, ::DFJCCMILGPO*))((::PBYTE)hIl2Cpp + KKMAFNHGDML__CTOR_OFFSET))(this, OHDIKOGDIDM);
	}

	::System::Collections::Generic::List_1<::KLKDNJGDIOD>* DNJLKLFHJHB(::System::Collections::Generic::List_1<::JCIKBGACDKJ>* BOODAKPACIP)
	{
		return ((::System::Collections::Generic::List_1<::KLKDNJGDIOD>*(*)(::PVOID, ::System::Collections::Generic::List_1<::JCIKBGACDKJ>*))((::PBYTE)hIl2Cpp + KKMAFNHGDML_DNJLKLFHJHB_OFFSET))(this, BOODAKPACIP);
	}

	::System::Collections::Generic::List_1<::KLKDNJGDIOD>* DNJLKLFHJHB_1(::GNLPHIKEIML_1<::KICNGBEOMDI*>* FDNCGNPPLAA)
	{
		return ((::System::Collections::Generic::List_1<::KLKDNJGDIOD>*(*)(::PVOID, ::GNLPHIKEIML_1<::KICNGBEOMDI*>*))((::PBYTE)hIl2Cpp + KKMAFNHGDML_DNJLKLFHJHB_1_OFFSET))(this, FDNCGNPPLAA);
	}

	::System::Void BACPKLGIHLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMAFNHGDML_BACPKLGIHLC_OFFSET))(this);
	}

	::KLKDNJGDIOD PCFHPBMJEPO(::System::Int32 CPHJOACCOKO, ::System::Int32 FLLIKPGNAEF, ::APMMEKJJFFK* MPJJFBHFNHG)
	{
		return ((::KLKDNJGDIOD(*)(::PVOID, ::System::Int32, ::System::Int32, ::APMMEKJJFFK*))((::PBYTE)hIl2Cpp + KKMAFNHGDML_PCFHPBMJEPO_OFFSET))(this, CPHJOACCOKO, FLLIKPGNAEF, MPJJFBHFNHG);
	}

	::System::Int32 KLMDCOIMPGM(::KLKDNJGDIOD GABHJDPKFJA, ::KLKDNJGDIOD NMHMIKFEBLK)
	{
		return ((::System::Int32(*)(::PVOID, ::KLKDNJGDIOD, ::KLKDNJGDIOD))((::PBYTE)hIl2Cpp + KKMAFNHGDML_KLMDCOIMPGM_OFFSET))(this, GABHJDPKFJA, NMHMIKFEBLK);
	}
};
