#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FE07B0DB2D346865.h"
#include "unitysdk/System/TypeCode.h"

namespace System { class Object; }
namespace System { class String; }

#define FE07B0DB2D346865_B427882A96D1D8DD_AAE1A2F517A49A4E_OFFSET UNITYSDK_OFFSET(0x1457DA70)
#define FE07B0DB2D346865_B427882A96D1D8DD_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x1457DA30)
#define FE07B0DB2D346865_B427882A96D1D8DD__CTOR_OFFSET UNITYSDK_OFFSET(0x1457DA60)

inline static constexpr unsigned int FE07B0DB2D346865_B427882A96D1D8DD_TypeDefinitionIndex = 54830;

class FE07B0DB2D346865_B427882A96D1D8DD : public ::FE07B0DB2D346865
{
public:
	::System::Void _ctor(::System::TypeCode F057CEE851D2D769, ::System::Boolean E1321947B01F8FE5)
	{
		return ((::System::Void(*)(::PVOID, ::System::TypeCode, ::System::Boolean))((::PBYTE)hIl2Cpp + FE07B0DB2D346865_B427882A96D1D8DD__CTOR_OFFSET))(this, F057CEE851D2D769, E1321947B01F8FE5);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE07B0DB2D346865_B427882A96D1D8DD_B0E40682D40B51C8_OFFSET))(this);
	}

	::System::Object* AAE1A2F517A49A4E(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FE07B0DB2D346865_B427882A96D1D8DD_AAE1A2F517A49A4E_OFFSET))(this, E6305A864FEE47A4);
	}
};
