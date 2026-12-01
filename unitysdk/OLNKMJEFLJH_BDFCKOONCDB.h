#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OLNKMJEFLJH_IFMPKGOJIGB;

#define OLNKMJEFLJH_BDFCKOONCDB_EBACDCEKBEC_OFFSET UNITYSDK_OFFSET(0x1C5C6110)
#define OLNKMJEFLJH_BDFCKOONCDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C6100)

inline static constexpr unsigned int OLNKMJEFLJH_BDFCKOONCDB_TypeDefinitionIndex = 81957;

class OLNKMJEFLJH_BDFCKOONCDB : public ::System::Object
{
public:
	::OLNKMJEFLJH_IFMPKGOJIGB* FKJKLFMLNDC; // 0x10
	::System::Int32 HBEFMGCMMEH; // 0x18
	::System::Int32 JEDIPFFEENF; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNKMJEFLJH_BDFCKOONCDB__CTOR_OFFSET))(this);
	}

	::System::Void EBACDCEKBEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLNKMJEFLJH_BDFCKOONCDB_EBACDCEKBEC_OFFSET))(this);
	}
};
