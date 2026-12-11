#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4.h"

#define FBC4B3820D75A8C6_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0xC103E00)
#define FBC4B3820D75A8C6_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC103FD0)
#define FBC4B3820D75A8C6__CTOR_OFFSET UNITYSDK_OFFSET(0xC104220)

inline static constexpr unsigned int FBC4B3820D75A8C6_TypeDefinitionIndex = 11567;

class FBC4B3820D75A8C6 : public ::System::Object
{
public:
	::Unity::Collections::NativeArray_1<::Unity::Mathematics::float4> E8D4D70514CFF9B7; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> BF8F21D1C17A0EAD; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> B13E8350B87AA3C7; // 0x30
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> F09A4A2EB2575848; // 0x40
	::System::Byte _padding3[0x8];
	::System::Boolean ED396B4A1E60C763; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBC4B3820D75A8C6__CTOR_OFFSET))(this);
	}

	::System::Void EF43DFECE0B601F4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBC4B3820D75A8C6_EF43DFECE0B601F4_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBC4B3820D75A8C6_F1B304E66804104C_OFFSET))(this);
	}
};
