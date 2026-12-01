#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPFIBJNBHKO.h"
#include "unitysdk/IPJCILMEMIC.h"
#include "unitysdk/MOJBDLLDMBE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CHOPCFHPEAC.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }
template <typename T> class JHLJBEKCGDH_1;

#define CKHBINNILEE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x192C2260)
#define CKHBINNILEE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x192C1F60)
#define CKHBINNILEE__CTOR_OFFSET UNITYSDK_OFFSET(0x192C27E0)

inline static constexpr unsigned int CKHBINNILEE_TypeDefinitionIndex = 91956;

class CKHBINNILEE : public ::System::Object
{
public:
	::JHLJBEKCGDH_1<::IPJCILMEMIC>* OOGFIBHLINL; // 0x10
	::JHLJBEKCGDH_1<::MOJBDLLDMBE>* BNNPEKJPFPK; // 0x18
	::JHLJBEKCGDH_1<::BPFIBJNBHKO>* LOPKCHHILDO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHBINNILEE__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::CHOPCFHPEAC IKJNNDDCIEK, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::CHOPCFHPEAC, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + CKHBINNILEE_SERIALIZE_OFFSET))(this, DMINDCGIEDC, IKJNNDDCIEK, IKJAAIHNMDF);
	}

	::CHOPCFHPEAC Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::CHOPCFHPEAC(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + CKHBINNILEE_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
