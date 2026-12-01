#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfFileLoader;
class FPHNNONMKKH;
class GOIKFFLFBFD;
class KBPDHOOCBDO;
class NewByteBuffer;

#define KJFKMMHABGF_CFLCBKBMEAL_OFFSET UNITYSDK_OFFSET(0x214B6A40)
#define KJFKMMHABGF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x214B6E10)
#define KJFKMMHABGF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x214B6C30)
#define KJFKMMHABGF_PDIBJEJGMFC_OFFSET UNITYSDK_OFFSET(0x214B6F40)
#define KJFKMMHABGF__CTOR_OFFSET UNITYSDK_OFFSET(0x214B6E50)

inline static constexpr unsigned int KJFKMMHABGF_TypeDefinitionIndex = 29868;

class KJFKMMHABGF : public ::System::Object
{
public:
	::KBPDHOOCBDO* JHOOKJBNMBF; // 0x10
	::FPHNNONMKKH* DGPLGNCALJA; // 0x18
	::NewByteBuffer* MNPKCOOCOEE; // 0x20
	::ConfFileLoader* FAJNEFPLLGK; // 0x28
	::GOIKFFLFBFD* AFCGEEMFHMI; // 0x30
	::System::Boolean GGEJIFOKCPA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFKMMHABGF__CTOR_OFFSET))(this);
	}

	::System::Void CFLCBKBMEAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFKMMHABGF_CFLCBKBMEAL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFKMMHABGF_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFKMMHABGF_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Boolean PDIBJEJGMFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJFKMMHABGF_PDIBJEJGMFC_OFFSET))(this);
	}
};
