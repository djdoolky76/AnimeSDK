#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_VOLATILE_READ_1_OFFSET UNITYSDK_OFFSET(0x143D6A90)
#define SYSTEM_THREADING_VOLATILE_READ_2_OFFSET UNITYSDK_OFFSET(0x143D6AB0)
#define SYSTEM_THREADING_VOLATILE_WRITE_1_OFFSET UNITYSDK_OFFSET(0x143D6AA0)
#define SYSTEM_THREADING_VOLATILE_WRITE_2_OFFSET UNITYSDK_OFFSET(0x143D6AC0)

namespace System::Threading
{
	inline static constexpr unsigned int Volatile_TypeDefinitionIndex = 43484;

	class Volatile : public ::System::Object
	{
	public:
		static ::System::Boolean Read_1(::System::Boolean& B0245D0B3C71F0A1)
		{
			return ((::System::Boolean(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_VOLATILE_READ_1_OFFSET))(B0245D0B3C71F0A1);
		}

		static ::System::Void Write_1(::System::Int32& B0245D0B3C71F0A1, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_VOLATILE_WRITE_1_OFFSET))(B0245D0B3C71F0A1, E195662459BB85EA);
		}

		static ::System::Int32 Read_2(::System::Int32& B0245D0B3C71F0A1)
		{
			return ((::System::Int32(*)(::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_VOLATILE_READ_2_OFFSET))(B0245D0B3C71F0A1);
		}

		static ::System::Void Write_2(::System::Boolean& B0245D0B3C71F0A1, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_VOLATILE_WRITE_2_OFFSET))(B0245D0B3C71F0A1, E195662459BB85EA);
		}
	};
}
