#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/ParserInternalState.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace Google::Protobuf { class IMessage; }
namespace Google::Protobuf { class UnknownFieldSet; }

#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_CHECKLASTTAGWAS_OFFSET UNITYSDK_OFFSET(0x13C3ADF0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_CHECKREADENDOFSTREAMTAG_OFFSET UNITYSDK_OFFSET(0x13C3B210)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_READGROUP_OFFSET UNITYSDK_OFFSET(0x13C3B7E0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_READMESSAGE_OFFSET UNITYSDK_OFFSET(0x13C3B610)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_READRAWMESSAGE_OFFSET UNITYSDK_OFFSET(0x13C3B2F0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_SKIPGROUP_OFFSET UNITYSDK_OFFSET(0x13C3A8D0)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_SKIPLASTFIELD_OFFSET UNITYSDK_OFFSET(0x13C3AC30)
#define GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C3B2C0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ParsingPrimitivesMessages_TypeDefinitionIndex = 55972;

	class ParsingPrimitivesMessages : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_ZeroLengthMessageStreamData()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(ParsingPrimitivesMessages_TypeDefinitionIndex)->GetStaticField(0x21A18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES__CCTOR_OFFSET))();
		}

		static ::System::Void SkipGroup(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::UInt32 F64FA499FECD39B1)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_SKIPGROUP_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81, F64FA499FECD39B1);
		}

		static ::System::Void CheckLastTagWas(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81, ::System::UInt32 F5477C3D6D9A0565)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParserInternalState&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_CHECKLASTTAGWAS_OFFSET))(E4A1E691C4AF0F81, F5477C3D6D9A0565);
		}

		static ::System::Void SkipLastField(::System::ReadOnlySpan_1<::System::Byte>& BB05D173188559F3, ::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::System::ReadOnlySpan_1<::System::Byte>&, ::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_SKIPLASTFIELD_OFFSET))(BB05D173188559F3, E4A1E691C4AF0F81);
		}

		static ::System::Void CheckReadEndOfStreamTag(::Google::Protobuf::ParserInternalState& E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParserInternalState&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_CHECKREADENDOFSTREAMTAG_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::System::Void ReadRawMessage(::Google::Protobuf::ParseContext& B3A520062982CAA4, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParseContext&, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_READRAWMESSAGE_OFFSET))(B3A520062982CAA4, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void ReadMessage(::Google::Protobuf::ParseContext& B3A520062982CAA4, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParseContext&, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_READMESSAGE_OFFSET))(B3A520062982CAA4, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void ReadGroup(::Google::Protobuf::ParseContext& B3A520062982CAA4, ::System::Int32 F60D58D966CF3DC5, ::Google::Protobuf::UnknownFieldSet* EDED56E235519A4C)
		{
			return ((::System::Void(*)(::Google::Protobuf::ParseContext&, ::System::Int32, ::Google::Protobuf::UnknownFieldSet*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PARSINGPRIMITIVESMESSAGES_READGROUP_OFFSET))(B3A520062982CAA4, F60D58D966CF3DC5, EDED56E235519A4C);
		}
	};
}
