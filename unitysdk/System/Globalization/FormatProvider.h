#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/NumberStyles.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Text/ValueStringBuilder_32774DDA92D6C0FE.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System::Globalization { class NumberFormatInfo; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_FORMATBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x147DFFC0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_TRYSTRINGTOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x147E2250)

namespace System::Globalization
{
	inline static constexpr unsigned int FormatProvider_TypeDefinitionIndex = 60716;

	class FormatProvider : public ::System::Object
	{
	public:
		static ::System::Void FormatBigInteger(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Int32 E8BD6C343974BF27, ::System::Int32 BE6B880A8A179B1B, ::System::Boolean AD5AFC89DFD87C9E, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* A5C558AFB7FDE1B0, ::Il2CppArray<::System::Char>* BB005DE2F98DE661, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_FORMATBIGINTEGER_OFFSET))(F6B9AE4BB8478CD7, E8BD6C343974BF27, BE6B880A8A179B1B, AD5AFC89DFD87C9E, FE25F91B8C8E97FF, A5C558AFB7FDE1B0, BB005DE2F98DE661, B767C25FFE5994C1);
		}

		static ::System::Boolean TryStringToBigInteger(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Globalization::NumberStyles A9175763E7088336, ::System::Globalization::NumberFormatInfo* A5C558AFB7FDE1B0, ::System::Text::StringBuilder* AD454D5519FE2630, ::System::Int32& E8BD6C343974BF27, ::System::Int32& BE6B880A8A179B1B, ::System::Boolean& AD5AFC89DFD87C9E)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Text::StringBuilder*, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_TRYSTRINGTOBIGINTEGER_OFFSET))(F26414C46C419C55, A9175763E7088336, A5C558AFB7FDE1B0, AD454D5519FE2630, E8BD6C343974BF27, BE6B880A8A179B1B, AD5AFC89DFD87C9E);
		}
	};
}
