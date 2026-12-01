#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECBEBGKMHLG.h"
#include "unitysdk/ICOIIDNGMML.h"
#include "unitysdk/JDALFLBJDDM.h"
#include "unitysdk/JOPIMICPBEF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AJLIBIKEMNF.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }
namespace MessagePack::Formatters { template <typename T> class ListFormatter_1; }

#define ABFJNCHBMOK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x138043E0)
#define ABFJNCHBMOK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x13804280)
#define ABFJNCHBMOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13804600)

inline static constexpr unsigned int ABFJNCHBMOK_TypeDefinitionIndex = 40569;

class ABFJNCHBMOK : public ::System::Object
{
public:
	::MessagePack::Formatters::ListFormatter_1<::JDALFLBJDDM>* JFBADOOHPHC; // 0x10
	::MessagePack::Formatters::ListFormatter_1<::ICOIIDNGMML>* PAADAEHDFLJ; // 0x18
	::MessagePack::Formatters::ListFormatter_1<::ECBEBGKMHLG>* KNHKLOHLDDO; // 0x20
	::MessagePack::Formatters::ListFormatter_1<::JOPIMICPBEF>* EJLGIGOPMBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJNCHBMOK__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::AJLIBIKEMNF LAMOBAMJGKI, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::AJLIBIKEMNF, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + ABFJNCHBMOK_SERIALIZE_OFFSET))(this, DMINDCGIEDC, LAMOBAMJGKI, IKJAAIHNMDF);
	}

	::AJLIBIKEMNF Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::AJLIBIKEMNF(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + ABFJNCHBMOK_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
