#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }

#define F976AD4D31675271_A14A2325F877202A_OFFSET UNITYSDK_OFFSET(0xCEDC9E0)
#define F976AD4D31675271_A69AD9F169805404_OFFSET UNITYSDK_OFFSET(0xCEDC7B0)
#define F976AD4D31675271_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0xCEDCA10)
#define F976AD4D31675271_FEB0A3DE64AB5739_OFFSET UNITYSDK_OFFSET(0xCEDC670)
#define F976AD4D31675271__CTOR_OFFSET UNITYSDK_OFFSET(0xCEDC660)

inline static constexpr unsigned int F976AD4D31675271_TypeDefinitionIndex = 16695;

class F976AD4D31675271 : public ::System::Object
{
public:
	::System::Func_1<::miHoYo::HYG::Entities::EntityManagerCore*>* FE73C17CC72C24CB; // 0x10

	::System::Void _ctor(::System::Func_1<::miHoYo::HYG::Entities::EntityManagerCore*>* ECEF2F0D754E56C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::miHoYo::HYG::Entities::EntityManagerCore*>*))((::PBYTE)hIl2Cpp + F976AD4D31675271__CTOR_OFFSET))(this, ECEF2F0D754E56C5);
	}

	::miHoYo::HYG::Entities::EntityManagerCore* FEB0A3DE64AB5739(::System::String*& BF2D9C596B514F72)
	{
		return ((::miHoYo::HYG::Entities::EntityManagerCore*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + F976AD4D31675271_FEB0A3DE64AB5739_OFFSET))(this, BF2D9C596B514F72);
	}

	::System::Boolean A69AD9F169805404(::System::UInt32 A798D77589A1327C, ::BD4FAAB5FDC7C8D3*& B689296A1EA608B3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::BD4FAAB5FDC7C8D3*&, ::System::String*&))((::PBYTE)hIl2Cpp + F976AD4D31675271_A69AD9F169805404_OFFSET))(this, A798D77589A1327C, B689296A1EA608B3, BF2D9C596B514F72);
	}

	::System::String* A14A2325F877202A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F976AD4D31675271_A14A2325F877202A_OFFSET))(this);
	}

	::System::Boolean F04553578D6717FA(::System::String* F01A94706AE4B1EF, ::BD4FAAB5FDC7C8D3*& B689296A1EA608B3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&, ::System::String*&))((::PBYTE)hIl2Cpp + F976AD4D31675271_F04553578D6717FA_OFFSET))(this, F01A94706AE4B1EF, B689296A1EA608B3, BF2D9C596B514F72);
	}
};
