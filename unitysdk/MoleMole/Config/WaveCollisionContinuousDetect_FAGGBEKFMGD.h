#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class WaveCollisionContinuousDetect; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB26DE0)
#define MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB26F10)
#define MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_READ_OFFSET UNITYSDK_OFFSET(0x1AB26DF0)
#define MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB28ED0)
#define MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AB2A1F0)
#define MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB2A1B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int WaveCollisionContinuousDetect_FAGGBEKFMGD_TypeDefinitionIndex = 61538;

	class WaveCollisionContinuousDetect_FAGGBEKFMGD
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WaveCollisionContinuousDetect_FAGGBEKFMGD_TypeDefinitionIndex)->GetStaticField(0x41B70);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WaveCollisionContinuousDetect_FAGGBEKFMGD_TypeDefinitionIndex)->GetStaticField(0x41B78);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WaveCollisionContinuousDetect_FAGGBEKFMGD_TypeDefinitionIndex)->GetStaticField(0x41B80);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WaveCollisionContinuousDetect_FAGGBEKFMGD_TypeDefinitionIndex)->GetStaticField(0x41B88);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Void Read(::MoleMole::Config::WaveCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::WaveCollisionContinuousDetect*&, ::Sirenix::Serialization::IDataReader*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_READ_OFFSET))(this, HNKPIJBBEMN, LGALOJGOGBE);
		}

		::System::Boolean ReadMember(::MoleMole::Config::WaveCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::WaveCollisionContinuousDetect*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::WaveCollisionContinuousDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::WaveCollisionContinuousDetect*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_WAVECOLLISIONCONTINUOUSDETECT_FAGGBEKFMGD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
