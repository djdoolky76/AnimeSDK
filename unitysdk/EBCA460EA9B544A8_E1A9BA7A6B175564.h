#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TrackType.h"
#include "unitysdk/Proto/TrackingDataSourceType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SetTrackingInfoRsp; }

#define EBCA460EA9B544A8_E1A9BA7A6B175564_AF3372991D90D9ED_1_OFFSET UNITYSDK_OFFSET(0xB9E8360)
#define EBCA460EA9B544A8_E1A9BA7A6B175564_AF3372991D90D9ED_OFFSET UNITYSDK_OFFSET(0xB9E5BE0)
#define EBCA460EA9B544A8_E1A9BA7A6B175564__CTOR_OFFSET UNITYSDK_OFFSET(0xB9E9CA0)

inline static constexpr unsigned int EBCA460EA9B544A8_E1A9BA7A6B175564_TypeDefinitionIndex = 1109;

class EBCA460EA9B544A8_E1A9BA7A6B175564 : public ::System::Object
{
public:
	::System::Boolean EA254E0E0BC58EFB; // 0x10
	::System::Boolean E9D855E9DCD2A467; // 0x11
	::System::Byte _padding0[0x2];
	::Proto::TrackingDataSourceType E98ECB21E1E98506; // 0x14
	::Proto::TrackType ADAF0002402433B1; // 0x18
	::System::Byte _padding1[0x4];
	::System::UInt64 AAA7BE7EF638AD2E; // 0x20

	::System::Void _ctor(::Proto::TrackType ADAF0002402433B1, ::Proto::TrackingDataSourceType E98ECB21E1E98506, ::System::UInt64 AAA7BE7EF638AD2E, ::System::Boolean EA254E0E0BC58EFB, ::System::Boolean E9D855E9DCD2A467)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::TrackType, ::Proto::TrackingDataSourceType, ::System::UInt64, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EBCA460EA9B544A8_E1A9BA7A6B175564__CTOR_OFFSET))(this, ADAF0002402433B1, E98ECB21E1E98506, AAA7BE7EF638AD2E, EA254E0E0BC58EFB, E9D855E9DCD2A467);
	}

	::System::Boolean AF3372991D90D9ED(::EBCA460EA9B544A8_E1A9BA7A6B175564* EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBCA460EA9B544A8_E1A9BA7A6B175564*))((::PBYTE)hIl2Cpp + EBCA460EA9B544A8_E1A9BA7A6B175564_AF3372991D90D9ED_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Boolean AF3372991D90D9ED_1(::Proto::SetTrackingInfoRsp* B211F7802949BF11)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::SetTrackingInfoRsp*))((::PBYTE)hIl2Cpp + EBCA460EA9B544A8_E1A9BA7A6B175564_AF3372991D90D9ED_1_OFFSET))(this, B211F7802949BF11);
	}
};
