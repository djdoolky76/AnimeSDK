#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUICinema; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C1657B0)
#define MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C1657C0)
#define MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF_WRITE_OFFSET UNITYSDK_OFFSET(0x1C165D70)
#define MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1660C0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICinema_KELHBFBMFPF_TypeDefinitionIndex = 90294;

	class ConfigUICinema_KELHBFBMFPF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUICinema*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUICinema*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUICinema*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICinema*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICINEMA_KELHBFBMFPF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
