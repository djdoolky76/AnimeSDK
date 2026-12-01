#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFDHINJHJGD.h"
#include "unitysdk/PKFJIIHBOJC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FDBGMJGAHBO.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }
template <typename T> class JHLJBEKCGDH_1;

#define IPFGNIKBGJB_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1561B260)
#define IPFGNIKBGJB_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1561ADE0)
#define IPFGNIKBGJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1561B710)

inline static constexpr unsigned int IPFGNIKBGJB_TypeDefinitionIndex = 85474;

class IPFGNIKBGJB : public ::System::Object
{
public:
	::JHLJBEKCGDH_1<::PFDHINJHJGD>* LOPKCHHILDO; // 0x10
	::JHLJBEKCGDH_1<::PKFJIIHBOJC>* OOGFIBHLINL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFGNIKBGJB__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::FDBGMJGAHBO OHACBKIBLAA, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::FDBGMJGAHBO, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + IPFGNIKBGJB_SERIALIZE_OFFSET))(this, DMINDCGIEDC, OHACBKIBLAA, IKJAAIHNMDF);
	}

	::FDBGMJGAHBO Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::FDBGMJGAHBO(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + IPFGNIKBGJB_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
