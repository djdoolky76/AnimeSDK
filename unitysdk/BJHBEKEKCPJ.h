#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

#define BJHBEKEKCPJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17FE0910)
#define BJHBEKEKCPJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17FE0760)
#define BJHBEKEKCPJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17FE0890)
#define BJHBEKEKCPJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17FE0830)
#define BJHBEKEKCPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FE07B0)
#define BJHBEKEKCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE0880)

inline static constexpr unsigned int BJHBEKEKCPJ_TypeDefinitionIndex = 58797;

class BJHBEKEKCPJ : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x226; // 0x0
	::System::Boolean BBFDHKBHKFA; // 0x50
	::System::Boolean BBGEHHEEPND; // 0x51
	::System::Byte _padding0[0x2];
	::System::Int32 PINOEPMCMDB; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJHBEKEKCPJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBEKEKCPJ__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBEKEKCPJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBEKEKCPJ_ONCLEAN_OFFSET))(this);
	}

	static ::BJHBEKEKCPJ* GNKOMIEMKDG()
	{
		return ((::BJHBEKEKCPJ*(*)())((::PBYTE)hIl2Cpp + BJHBEKEKCPJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHBEKEKCPJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
