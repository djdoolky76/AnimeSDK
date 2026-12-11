#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/EncoderFallback.h"

namespace System::Text { class EncoderFallbackBuffer; }
namespace System::Xml { class CharEntityEncoderFallbackBuffer; }

#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_CANREPLACEAT_OFFSET UNITYSDK_OFFSET(0x149A5B50)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_CREATEFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x149A5AD0)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_GET_MAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x149A5AC0)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_RESET_OFFSET UNITYSDK_OFFSET(0x149A5B40)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK_SET_STARTOFFSET_OFFSET UNITYSDK_OFFSET(0x149A5B30)
#define SYSTEM_XML_CHARENTITYENCODERFALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x149A5AB0)

namespace System::Xml
{
	inline static constexpr unsigned int CharEntityEncoderFallback_TypeDefinitionIndex = 51211;

	class CharEntityEncoderFallback : public ::System::Text::EncoderFallback
	{
	public:
		::System::Xml::CharEntityEncoderFallbackBuffer* fallbackBuffer; // 0x10
		::Il2CppArray<::System::Int32>* textContentMarks; // 0x18
		::System::Int32 endMarkPos; // 0x20
		::System::Int32 startOffset; // 0x24
		::System::Int32 curMarkPos; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_CHARENTITYENCODERFALLBACK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MaxCharCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_CHARENTITYENCODERFALLBACK_GET_MAXCHARCOUNT_OFFSET))(this);
		}

		::System::Text::EncoderFallbackBuffer* CreateFallbackBuffer()
		{
			return ((::System::Text::EncoderFallbackBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_CHARENTITYENCODERFALLBACK_CREATEFALLBACKBUFFER_OFFSET))(this);
		}

		::System::Void set_StartOffset(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_CHARENTITYENCODERFALLBACK_SET_STARTOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset(::Il2CppArray<::System::Int32>* AC389E372F11D40C, ::System::Int32 FD2A1AC8335E5AEC)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_CHARENTITYENCODERFALLBACK_RESET_OFFSET))(this, AC389E372F11D40C, FD2A1AC8335E5AEC);
		}

		::System::Boolean CanReplaceAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_CHARENTITYENCODERFALLBACK_CANREPLACEAT_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
