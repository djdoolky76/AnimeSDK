#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BestieRitualStartRsp; }
namespace System { template <typename T> class Action_1; }

#define BC44DDF50FB3B5FF_AC9527B8EEF819D2_F9DBFD8A0C2C13E4_OFFSET UNITYSDK_OFFSET(0xD405D00)
#define BC44DDF50FB3B5FF_AC9527B8EEF819D2__CTOR_OFFSET UNITYSDK_OFFSET(0xD403260)

inline static constexpr unsigned int BC44DDF50FB3B5FF_AC9527B8EEF819D2_TypeDefinitionIndex = 18429;

class BC44DDF50FB3B5FF_AC9527B8EEF819D2 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* ADC04A64439B01D4; // 0x10
	::System::UInt32 EFA74F6BD2AF080D; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_AC9527B8EEF819D2__CTOR_OFFSET))(this);
	}

	::System::Void F9DBFD8A0C2C13E4(::Proto::BestieRitualStartRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartRsp*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_AC9527B8EEF819D2_F9DBFD8A0C2C13E4_OFFSET))(this, B211F7802949BF11);
	}
};
