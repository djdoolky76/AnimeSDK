#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJMEMPKFLFI.h"
#include "unitysdk/System/Object.h"

class MIPNCBKFLJB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCIKAODICGA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17C03490)
#define DCIKAODICGA_POLISH_OFFSET UNITYSDK_OFFSET(0x17C03200)
#define DCIKAODICGA_RECYCLE_OFFSET UNITYSDK_OFFSET(0x17C03340)
#define DCIKAODICGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C03480)

inline static constexpr unsigned int DCIKAODICGA_TypeDefinitionIndex = 85723;

class DCIKAODICGA : public ::System::Object
{
public:
	::MIPNCBKFLJB* CDHHCGMHEFC; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* KGNHHNAFAJC; // 0x18
	::System::UInt32 GJFHHEBPBIF; // 0x20
	::EJMEMPKFLFI DNAJPNGGKGF; // 0x24
	::System::Single JMENBECEENF; // 0x28
	::System::UInt32 IILBEFHIIMJ; // 0x2C
	::System::UInt32 EIPPNNLHCEN; // 0x30
	::System::UInt32 IOICHDLDJOB; // 0x34
	::System::Int32 IBCFHHIGMCB; // 0x38
	::System::Single CBECFAHAEPL; // 0x3C
	::System::Single OBDMLBFJKKB; // 0x40
	::System::Int32 FOCGEPBLCDG; // 0x44
	::System::Single GLHJJJPGHCJ; // 0x48
	::System::UInt32 KCOOENBJFGO; // 0x4C
	::System::Boolean KKFLGPHJMLD; // 0x50
	::System::Boolean PPDLCIPNNHB; // 0x51
	::System::Boolean LBOFOIHGMNI; // 0x52
	::System::Boolean HNJFOBFAGOD; // 0x53

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIKAODICGA__CTOR_OFFSET))(this);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIKAODICGA_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIKAODICGA_RECYCLE_OFFSET))(this);
	}

	static ::DCIKAODICGA* FCMCFAJKCED()
	{
		return ((::DCIKAODICGA*(*)())((::PBYTE)hIl2Cpp + DCIKAODICGA_FCMCFAJKCED_OFFSET))();
	}
};
