#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGMLHACIOKI;
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define MBFOJBEJBKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12E7A280)

inline static constexpr unsigned int MBFOJBEJBKJ_TypeDefinitionIndex = 96466;

class MBFOJBEJBKJ : public ::System::Object
{
public:
	::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>* GJGJLAEJPNI; // 0x10
	::MGMLHACIOKI* CBLKECMIPJO; // 0x18
	::System::Boolean JPHOHPOBAHE; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 PMJBNIABNEC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBFOJBEJBKJ__CTOR_OFFSET))(this);
	}
};
