#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

class ChatData;
class ChatData_AC01ACAF9A7149DA;

#define CHATDATA_A4BA778C5180C6E7_A92827322ABDD26B_OFFSET UNITYSDK_OFFSET(0xA188400)
#define CHATDATA_A4BA778C5180C6E7__CTOR_OFFSET UNITYSDK_OFFSET(0xA17A940)

inline static constexpr unsigned int ChatData_A4BA778C5180C6E7_TypeDefinitionIndex = 24013;

class ChatData_A4BA778C5180C6E7 : public ::System::Object
{
public:
	::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61; // 0x10
	::ChatData* BC616BB28EA26010; // 0x18
	::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType> A4976DFCF4542F84; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_A4BA778C5180C6E7__CTOR_OFFSET))(this);
	}

	::System::Void A92827322ABDD26B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_A4BA778C5180C6E7_A92827322ABDD26B_OFFSET))(this);
	}
};
