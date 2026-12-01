#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigTextureSheet; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D8AF350)
#define MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D8AF360)
#define MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG_WRITE_OFFSET UNITYSDK_OFFSET(0x1D8AF670)
#define MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8AF840)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigTextureSheet_OKAHPDPAJBG_TypeDefinitionIndex = 57208;

	class ConfigTextureSheet_OKAHPDPAJBG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigTextureSheet*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigTextureSheet*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigTextureSheet*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTextureSheet*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEXTURESHEET_OKAHPDPAJBG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
