#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBOPFNNFKEB;
class DBPDKKJOGNH;
namespace System { template <typename T> class Action_1; }

#define DBPDKKJOGNH_FPAJHGOIOLB_AFIKHEIFEBB_OFFSET UNITYSDK_OFFSET(0x16F85170)
#define DBPDKKJOGNH_FPAJHGOIOLB_BHPOPHAFAEI_OFFSET UNITYSDK_OFFSET(0x16F882D0)
#define DBPDKKJOGNH_FPAJHGOIOLB__CTOR_OFFSET UNITYSDK_OFFSET(0x16F85160)

inline static constexpr unsigned int DBPDKKJOGNH_FPAJHGOIOLB_TypeDefinitionIndex = 60988;

class DBPDKKJOGNH_FPAJHGOIOLB : public ::System::Object
{
public:
	::DBPDKKJOGNH* FNBOEMNMCMG; // 0x10
	::System::Boolean DPGNMGGICDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_FPAJHGOIOLB__CTOR_OFFSET))(this);
	}

	::System::Void BHPOPHAFAEI(::DBOPFNNFKEB* FLHHFLLEKIP)
	{
		return ((::System::Void(*)(::PVOID, ::DBOPFNNFKEB*))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_FPAJHGOIOLB_BHPOPHAFAEI_OFFSET))(this, FLHHFLLEKIP);
	}

	::System::Void AFIKHEIFEBB(::System::Action_1<::System::Int32>* FNNBBMACIAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DBPDKKJOGNH_FPAJHGOIOLB_AFIKHEIFEBB_OFFSET))(this, FNNBBMACIAI);
	}
};
