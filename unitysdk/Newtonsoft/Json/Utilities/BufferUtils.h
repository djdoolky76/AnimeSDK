#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { template <typename T> class IArrayPool_1; }

#define NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_ENSUREBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x14401120)
#define NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RENTBUFFER_OFFSET UNITYSDK_OFFSET(0x14401350)
#define NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RETURNBUFFER_OFFSET UNITYSDK_OFFSET(0x144013E0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int BufferUtils_TypeDefinitionIndex = 55511;

	class BufferUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>* RentBuffer(::Newtonsoft::Json::IArrayPool_1<::System::Char>* A341231866B26EDE, ::System::Int32 F135A8B384AEC43E)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::Newtonsoft::Json::IArrayPool_1<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RENTBUFFER_OFFSET))(A341231866B26EDE, F135A8B384AEC43E);
		}

		static ::Il2CppArray<::System::Char>* EnsureBufferSize(::Newtonsoft::Json::IArrayPool_1<::System::Char>* A341231866B26EDE, ::System::Int32 F0C4195D45FF4AC5, ::Il2CppArray<::System::Char>* BB05D173188559F3)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::Newtonsoft::Json::IArrayPool_1<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_ENSUREBUFFERSIZE_OFFSET))(A341231866B26EDE, F0C4195D45FF4AC5, BB05D173188559F3);
		}

		static ::System::Void ReturnBuffer(::Newtonsoft::Json::IArrayPool_1<::System::Char>* A341231866B26EDE, ::Il2CppArray<::System::Char>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::Newtonsoft::Json::IArrayPool_1<::System::Char>*, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BUFFERUTILS_RETURNBUFFER_OFFSET))(A341231866B26EDE, BB05D173188559F3);
		}
	};
}
