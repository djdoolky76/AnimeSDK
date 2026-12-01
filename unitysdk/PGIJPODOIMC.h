#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBGBBECMGGA;
class BBKDEKKGLFP;
namespace System { class String; }

#define PGIJPODOIMC_AKMALFDLKEH_OFFSET UNITYSDK_OFFSET(0x14C92320)
#define PGIJPODOIMC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14C921D0)
#define PGIJPODOIMC_BBGOLDEHOJI_OFFSET UNITYSDK_OFFSET(0x14C92210)
#define PGIJPODOIMC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x14C91E90)
#define PGIJPODOIMC_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x14C91F80)
#define PGIJPODOIMC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14C92380)
#define PGIJPODOIMC_OFCPMMCEHOJ_OFFSET UNITYSDK_OFFSET(0x14C92290)
#define PGIJPODOIMC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C91E10)
#define PGIJPODOIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x14C91E00)

inline static constexpr unsigned int PGIJPODOIMC_TypeDefinitionIndex = 53251;

class PGIJPODOIMC : public ::System::Object
{
public:
	::BBKDEKKGLFP* DPBBMGEDEFD; // 0x10
	::BBGBBECMGGA* ELFKHNELDLP; // 0x18
	::System::Int32 PAHCDODJKAI; // 0x20
	::System::Int32 GKCNKGNKHMG; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJPODOIMC__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJPODOIMC_TOSTRING_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJPODOIMC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void FKGDLELFLBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PGIJPODOIMC_FKGDLELFLBO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJPODOIMC_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Single BBGOLDEHOJI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJPODOIMC_BBGOLDEHOJI_OFFSET))(this);
	}

	::System::Boolean OFCPMMCEHOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJPODOIMC_OFCPMMCEHOJ_OFFSET))(this);
	}

	::System::Boolean AKMALFDLKEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIJPODOIMC_AKMALFDLKEH_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 PAHCDODJKAI, ::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PGIJPODOIMC_KBMCCJFGBFI_OFFSET))(this, PAHCDODJKAI, KBDIPAIAKNE);
	}
};
