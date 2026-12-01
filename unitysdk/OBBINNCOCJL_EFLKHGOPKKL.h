#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NKNOABFCNPI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define OBBINNCOCJL_EFLKHGOPKKL_CCKNDDIHIKD_OFFSET UNITYSDK_OFFSET(0x12067A90)
#define OBBINNCOCJL_EFLKHGOPKKL_MLNKBOCPPNH_OFFSET UNITYSDK_OFFSET(0x120679B0)
#define OBBINNCOCJL_EFLKHGOPKKL__CTOR_OFFSET UNITYSDK_OFFSET(0x120679A0)

inline static constexpr unsigned int OBBINNCOCJL_EFLKHGOPKKL_TypeDefinitionIndex = 89948;

class OBBINNCOCJL_EFLKHGOPKKL : public ::System::Object
{
public:
	::NKNOABFCNPI* PHHDCIKMJBO; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Action_1<::System::Int32>* BIOHJAKCKMP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_EFLKHGOPKKL__CTOR_OFFSET))(this);
	}

	::System::Void MLNKBOCPPNH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_EFLKHGOPKKL_MLNKBOCPPNH_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void CCKNDDIHIKD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_EFLKHGOPKKL_CCKNDDIHIKD_OFFSET))(this, KGJJFADDCOI);
	}
};
