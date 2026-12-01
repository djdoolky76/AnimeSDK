#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEFEONAGENL;

#define DBKPJPJLLFG_EPBCACCNMDH_MPDBNLPEMDC_OFFSET UNITYSDK_OFFSET(0x10429080)
#define DBKPJPJLLFG_EPBCACCNMDH__CTOR_OFFSET UNITYSDK_OFFSET(0x10429070)

inline static constexpr unsigned int DBKPJPJLLFG_EPBCACCNMDH_TypeDefinitionIndex = 49618;

class DBKPJPJLLFG_EPBCACCNMDH : public ::System::Object
{
public:
	::System::UInt32 JJCHOJFMGIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKPJPJLLFG_EPBCACCNMDH__CTOR_OFFSET))(this);
	}

	::System::Boolean MPDBNLPEMDC(::LEFEONAGENL* IGLDNEBAFLE)
	{
		return ((::System::Boolean(*)(::PVOID, ::LEFEONAGENL*))((::PBYTE)hIl2Cpp + DBKPJPJLLFG_EPBCACCNMDH_MPDBNLPEMDC_OFFSET))(this, IGLDNEBAFLE);
	}
};
