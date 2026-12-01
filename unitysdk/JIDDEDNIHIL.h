#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBNDDOLBMPJ.h"
#include "unitysdk/System/Object.h"

class ACIBPCPJAAM;
class APNNKJOFKCL;
class CCBFNHAFGEI;
class DDPIDLKFDCF;
class NPAKEPGOLHE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIDDEDNIHIL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1ECC2CC0)
#define JIDDEDNIHIL_HDIFGLCGMFB_OFFSET UNITYSDK_OFFSET(0x1ECC2FE0)
#define JIDDEDNIHIL_IOCOHADEBCE_OFFSET UNITYSDK_OFFSET(0x1ECC2C70)
#define JIDDEDNIHIL_JCAAIJOCOHC_OFFSET UNITYSDK_OFFSET(0x1ECC3C50)
#define JIDDEDNIHIL_KGFJEPEFOPF_OFFSET UNITYSDK_OFFSET(0x1ECC2D00)
#define JIDDEDNIHIL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1ECC2E90)
#define JIDDEDNIHIL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1ECC2DC0)
#define JIDDEDNIHIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1ECC2820)
#define JIDDEDNIHIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC2BC0)

inline static constexpr unsigned int JIDDEDNIHIL_TypeDefinitionIndex = 97911;

class JIDDEDNIHIL : public ::System::Object
{
public:
	::GBNDDOLBMPJ LKBILNMKGEK; // 0x10
	::CCBFNHAFGEI* GGIEKDJOCBC; // 0x50
	::System::Collections::Generic::List_1<::APNNKJOFKCL*>* PPBOGOKJFDJ; // 0x58
	::NPAKEPGOLHE* APPOLKHLHIC; // 0x60
	::ACIBPCPJAAM* FBMODNJHCJP; // 0x68
	::System::UInt32 OOCKDMAGPEG; // 0x70
	::System::Boolean LCICCPDKAIH; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_TOSTRING_OFFSET))(this);
	}

	::System::Int32 IOCOHADEBCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_IOCOHADEBCE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_BAFJFFOCDAC_OFFSET))(this);
	}

	::DDPIDLKFDCF* KGFJEPEFOPF()
	{
		return ((::DDPIDLKFDCF*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_KGFJEPEFOPF_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Int32 JCAAIJOCOHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_JCAAIJOCOHC_OFFSET))(this);
	}

	::System::Void HDIFGLCGMFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDDEDNIHIL_HDIFGLCGMFB_OFFSET))(this);
	}
};
