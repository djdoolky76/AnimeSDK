#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

class ConfigTextureColor;
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define CONFIGTEXTURECOLOR_OLMIENHKAJM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17BEE3E0)
#define CONFIGTEXTURECOLOR_OLMIENHKAJM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17BEE3F0)
#define CONFIGTEXTURECOLOR_OLMIENHKAJM_WRITE_OFFSET UNITYSDK_OFFSET(0x17BEE700)
#define CONFIGTEXTURECOLOR_OLMIENHKAJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BEE8D0)

inline static constexpr unsigned int ConfigTextureColor_OLMIENHKAJM_TypeDefinitionIndex = 59532;

class ConfigTextureColor_OLMIENHKAJM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGTEXTURECOLOR_OLMIENHKAJM__CTOR_OFFSET))(this);
	}

	::System::Int32 get_MemberCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGTEXTURECOLOR_OLMIENHKAJM_GET_MEMBERCOUNT_OFFSET))(this);
	}

	::System::Boolean ReadMember(::ConfigTextureColor*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::ConfigTextureColor*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + CONFIGTEXTURECOLOR_OLMIENHKAJM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
	}

	::System::Void Write(::ConfigTextureColor*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigTextureColor*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + CONFIGTEXTURECOLOR_OLMIENHKAJM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
	}
};
