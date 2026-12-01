#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class TextureDetect; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4F7360)
#define MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4F7370)
#define MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4F8990)
#define MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D4F9660)
#define MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4F9620)

namespace MoleMole::Config
{
	inline static constexpr unsigned int TextureDetect_DPFPFPNBMDL_TypeDefinitionIndex = 51290;

	class TextureDetect_DPFPFPNBMDL
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextureDetect_DPFPFPNBMDL_TypeDefinitionIndex)->GetStaticField(0x55BB0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextureDetect_DPFPFPNBMDL_TypeDefinitionIndex)->GetStaticField(0x55BB8);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextureDetect_DPFPFPNBMDL_TypeDefinitionIndex)->GetStaticField(0x55BC0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextureDetect_DPFPFPNBMDL_TypeDefinitionIndex)->GetStaticField(0x55BC8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::TextureDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::TextureDetect*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::TextureDetect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TextureDetect*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TEXTUREDETECT_DPFPFPNBMDL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
