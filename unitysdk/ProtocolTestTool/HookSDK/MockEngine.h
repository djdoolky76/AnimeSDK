#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F0DEC767047ED33D;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_CLEARALLMOCKS_OFFSET UNITYSDK_OFFSET(0xAE14F40)
#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_CLEARMOCK_OFFSET UNITYSDK_OFFSET(0xAE15960)
#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_GETMOCKCOUNT_OFFSET UNITYSDK_OFFSET(0xAE14C60)
#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_GETMOCKPACKET_OFFSET UNITYSDK_OFFSET(0xAE15330)
#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_GETMOCKSTATISTICS_OFFSET UNITYSDK_OFFSET(0xAE149B0)
#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_HASMOCKFORPACKET_OFFSET UNITYSDK_OFFSET(0xAE14AC0)
#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_REGISTERMOCK_OFFSET UNITYSDK_OFFSET(0xAE150B0)
#define PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE14E90)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int MockEngine_TypeDefinitionIndex = 5335;

	class MockEngine : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _mockHitCount; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::F0DEC767047ED33D*>*>* _mockRegistry; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* GetMockStatistics()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_GETMOCKSTATISTICS_OFFSET))(this);
		}

		::System::Boolean HasMockForPacket(::System::Int32 BEB3EB1483920924, ::System::UInt32 BE7163C1AC26419C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_HASMOCKFORPACKET_OFFSET))(this, BEB3EB1483920924, BE7163C1AC26419C);
		}

		::System::Int32 GetMockCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_GETMOCKCOUNT_OFFSET))(this);
		}

		::System::Void ClearAllMocks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_CLEARALLMOCKS_OFFSET))(this);
		}

		::System::Void RegisterMock(::System::Int32 BEB3EB1483920924, ::System::UInt32 BE7163C1AC26419C, ::F0DEC767047ED33D* F94C87DE9C02CF5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::F0DEC767047ED33D*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_REGISTERMOCK_OFFSET))(this, BEB3EB1483920924, BE7163C1AC26419C, F94C87DE9C02CF5A);
		}

		::F0DEC767047ED33D* GetMockPacket(::System::Int32 BEB3EB1483920924, ::System::UInt32 BE7163C1AC26419C)
		{
			return ((::F0DEC767047ED33D*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_GETMOCKPACKET_OFFSET))(this, BEB3EB1483920924, BE7163C1AC26419C);
		}

		::System::Void ClearMock(::System::Int32 BEB3EB1483920924, ::System::UInt32 BE7163C1AC26419C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MOCKENGINE_CLEARMOCK_OFFSET))(this, BEB3EB1483920924, BE7163C1AC26419C);
		}
	};
}
