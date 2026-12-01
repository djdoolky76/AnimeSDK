#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPCFHPEAC.h"
#include "unitysdk/DDLPDPCDJFN.h"
#include "unitysdk/FDBGMJGAHBO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KKPADMACIGL.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }
template <typename T> class JHLJBEKCGDH_1;

#define JFCFNDOANLK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x163B95C0)
#define JFCFNDOANLK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x163B93E0)
#define JFCFNDOANLK__CTOR_OFFSET UNITYSDK_OFFSET(0x163B97F0)

inline static constexpr unsigned int JFCFNDOANLK_TypeDefinitionIndex = 76795;

class JFCFNDOANLK : public ::System::Object
{
public:
	::JHLJBEKCGDH_1<::DDLPDPCDJFN>* BNNPEKJPFPK; // 0x10
	::JHLJBEKCGDH_1<::CHOPCFHPEAC>* DJFLGCGEECG; // 0x18
	::JHLJBEKCGDH_1<::FDBGMJGAHBO>* OHFAKOIDCAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFCFNDOANLK__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::KKPADMACIGL OFKGDHIOHKG, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::KKPADMACIGL, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JFCFNDOANLK_SERIALIZE_OFFSET))(this, DMINDCGIEDC, OFKGDHIOHKG, IKJAAIHNMDF);
	}

	::KKPADMACIGL Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::KKPADMACIGL(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JFCFNDOANLK_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
