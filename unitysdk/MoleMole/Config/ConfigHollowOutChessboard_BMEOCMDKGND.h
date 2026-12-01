#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowOutChessboard; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB199D0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB199E0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB19B80)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AB19CE0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB19CA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowOutChessboard_BMEOCMDKGND_TypeDefinitionIndex = 68393;

	class ConfigHollowOutChessboard_BMEOCMDKGND
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowOutChessboard_BMEOCMDKGND_TypeDefinitionIndex)->GetStaticField(0x41AC0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowOutChessboard*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowOutChessboard*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowOutChessboard*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowOutChessboard*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWOUTCHESSBOARD_BMEOCMDKGND_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
