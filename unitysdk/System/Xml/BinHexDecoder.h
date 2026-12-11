#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/IncrementalReadDecoder.h"

#define SYSTEM_XML_BINHEXDECODER_DECODE_1_OFFSET UNITYSDK_OFFSET(0x1489E380)
#define SYSTEM_XML_BINHEXDECODER_DECODE_2_OFFSET UNITYSDK_OFFSET(0x1489E5B0)
#define SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET UNITYSDK_OFFSET(0x1489E190)
#define SYSTEM_XML_BINHEXDECODER_GET_ISFULL_OFFSET UNITYSDK_OFFSET(0x1489E7D0)

namespace System::Xml
{
	inline static constexpr unsigned int BinHexDecoder_TypeDefinitionIndex = 50870;

	class BinHexDecoder : public ::System::Xml::IncrementalReadDecoder
	{
	public:
		::Il2CppArray<::System::Byte>* buffer; // 0x10
		::System::Int32 curIndex; // 0x18
		::System::Int32 endIndex; // 0x1C
		::System::Byte cachedHalfByte; // 0x20
		::System::Boolean hasHalfByteCached; // 0x21

		static ::Il2CppArray<::System::Byte>* Decode(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Boolean FFE1D70C4D909903)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Char>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINHEXDECODER_DECODE_OFFSET))(E301D22FEF806267, FFE1D70C4D909903);
		}

		static ::System::Void Decode_1(::PVOID A4F521A4D13119B6, ::PVOID BD1333080FB36B6E, ::PVOID F4A8C415D467FAE8, ::PVOID A8F4901156420071, ::System::Boolean& A7D8D2750761F060, ::System::Byte& A5383CA7076AA1B4, ::System::Int32& AFE84B2319434DE1, ::System::Int32& E2DAE4E657947BC7)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::PVOID, ::System::Boolean&, ::System::Byte&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINHEXDECODER_DECODE_1_OFFSET))(A4F521A4D13119B6, BD1333080FB36B6E, F4A8C415D467FAE8, A8F4901156420071, A7D8D2750761F060, A5383CA7076AA1B4, AFE84B2319434DE1, E2DAE4E657947BC7);
		}

		::System::Int32 Decode_2(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B317EBBE7F1D679C, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINHEXDECODER_DECODE_2_OFFSET))(this, E301D22FEF806267, B317EBBE7F1D679C, E79DE4D13BA0C0E0);
		}

		::System::Boolean get_IsFull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINHEXDECODER_GET_ISFULL_OFFSET))(this);
		}
	};
}
