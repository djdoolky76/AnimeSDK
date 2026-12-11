#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A79EEEA42E0606DF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NPath.h"
#include "unitysdk/A6021BFF1CC25DAD.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { template <typename T> class MemoryMappedFlatBuffer_1; }

#define F9BF3AF8D729CC5C_A2A5F44370600D06_OFFSET UNITYSDK_OFFSET(0x755C3E0)
#define F9BF3AF8D729CC5C_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0x755C4E0)
#define F9BF3AF8D729CC5C_BAFA2BDA401804A1_OFFSET UNITYSDK_OFFSET(0x755C590)
#define F9BF3AF8D729CC5C_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x755C0A0)
#define F9BF3AF8D729CC5C_E1C0CCD75C5B7E39_OFFSET UNITYSDK_OFFSET(0x755C230)
#define F9BF3AF8D729CC5C__CCTOR_OFFSET UNITYSDK_OFFSET(0x755C1B0)
#define F9BF3AF8D729CC5C__CTOR_OFFSET UNITYSDK_OFFSET(0x755C220)

inline static constexpr unsigned int F9BF3AF8D729CC5C_TypeDefinitionIndex = 38047;

class F9BF3AF8D729CC5C : public ::System::Object
{
public:
	static ::miHoYo::HYG::NPath* StaticGet_A858EEA93C70CB58()
	{
		return (::miHoYo::HYG::NPath*)Il2CppClass::FromTypeDefinitionIndex(F9BF3AF8D729CC5C_TypeDefinitionIndex)->GetStaticField(0x1E990, 2);
	}
	static ::Google::FlatBuffers::MemoryMappedFlatBuffer_1<::A79EEEA42E0606DF>** StaticGet_B2581BFC1FAA8935()
	{
		return (::Google::FlatBuffers::MemoryMappedFlatBuffer_1<::A79EEEA42E0606DF>**)Il2CppClass::FromTypeDefinitionIndex(F9BF3AF8D729CC5C_TypeDefinitionIndex)->GetStaticField(0x1E998, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9BF3AF8D729CC5C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9BF3AF8D729CC5C__CTOR_OFFSET))(this);
	}

	static ::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9BF3AF8D729CC5C_E01ABC239F0E88C1_OFFSET))();
	}

	static ::System::Void E1C0CCD75C5B7E39(::System::Boolean B895A14F66607291)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + F9BF3AF8D729CC5C_E1C0CCD75C5B7E39_OFFSET))(B895A14F66607291);
	}

	static ::miHoYo::HYG::NPath A2A5F44370600D06(::System::Boolean B895A14F66607291)
	{
		return ((::miHoYo::HYG::NPath(*)(::System::Boolean))((::PBYTE)hIl2Cpp + F9BF3AF8D729CC5C_A2A5F44370600D06_OFFSET))(B895A14F66607291);
	}

	static ::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9BF3AF8D729CC5C_A8D8632552743CF1_OFFSET))();
	}

	static ::System::Nullable_1<::A6021BFF1CC25DAD> BAFA2BDA401804A1()
	{
		return ((::System::Nullable_1<::A6021BFF1CC25DAD>(*)())((::PBYTE)hIl2Cpp + F9BF3AF8D729CC5C_BAFA2BDA401804A1_OFFSET))();
	}
};
