#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
#include "unitysdk/MoleMole/Config/Spline_WayPoint.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define FNKGJAEJNNH_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x134BB0E0)
#define FNKGJAEJNNH_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x134BB060)
#define FNKGJAEJNNH__CCTOR_OFFSET UNITYSDK_OFFSET(0x134BB180)
#define FNKGJAEJNNH__CTOR_OFFSET UNITYSDK_OFFSET(0x134BB170)

inline static constexpr unsigned int FNKGJAEJNNH_TypeDefinitionIndex = 71682;

class FNKGJAEJNNH : public ::System::Object
{
public:
	static ::FNKGJAEJNNH** StaticGet_IPOGONNLEIC()
	{
		return (::FNKGJAEJNNH**)Il2CppClass::FromTypeDefinitionIndex(FNKGJAEJNNH_TypeDefinitionIndex)->GetStaticField(0x34A10);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKGJAEJNNH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNKGJAEJNNH__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MoleMole::Config::Spline_WayPoint BMABPAECGGO, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MoleMole::Config::Spline_WayPoint, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + FNKGJAEJNNH_SERIALIZE_OFFSET))(this, DMINDCGIEDC, BMABPAECGGO, IKJAAIHNMDF);
	}

	::MoleMole::Config::Spline_WayPoint Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MoleMole::Config::Spline_WayPoint(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + FNKGJAEJNNH_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
