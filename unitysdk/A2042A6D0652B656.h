#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define A2042A6D0652B656_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC20AEA0)
#define A2042A6D0652B656_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC20BC00)
#define A2042A6D0652B656_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC20CB30)
#define A2042A6D0652B656_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC20BF10)
#define A2042A6D0652B656_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC20B260)
#define A2042A6D0652B656_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC20BBF0)
#define A2042A6D0652B656_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC20B110)
#define A2042A6D0652B656__CTOR_OFFSET UNITYSDK_OFFSET(0xC20B250)

inline static constexpr unsigned int A2042A6D0652B656_TypeDefinitionIndex = 11982;

class A2042A6D0652B656 : public ::System::Object
{
public:
	::System::String* EEA3E2B889B6419D; // 0x10
	::System::UInt64 A44B896FEB8EAF37; // 0x18
	::System::UInt32 B971DE2C613FD409; // 0x20
	::System::UInt32 A798D77589A1327C; // 0x24
	::System::UInt32 F9DDC8252BE69B4E; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt64 FACD45542242DFC4; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2042A6D0652B656__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A2042A6D0652B656_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::A2042A6D0652B656* FB954081520CF0B4()
	{
		return ((::A2042A6D0652B656*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2042A6D0652B656_FB954081520CF0B4_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A2042A6D0652B656_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2042A6D0652B656_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2042A6D0652B656_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A2042A6D0652B656_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A2042A6D0652B656_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
