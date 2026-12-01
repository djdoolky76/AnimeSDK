#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1954B810)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1954B820)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN_WRITE_OFFSET UNITYSDK_OFFSET(0x1954BCA0)
#define MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1954BF20)

namespace MoleMole
{
	inline static constexpr unsigned int MaterialPropertyModifierValueTexture_JBNOJCLAOIN_TypeDefinitionIndex = 61193;

	class MaterialPropertyModifierValueTexture_JBNOJCLAOIN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MaterialPropertyModifierValueTexture& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MaterialPropertyModifierValueTexture&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MaterialPropertyModifierValueTexture& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MaterialPropertyModifierValueTexture&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALPROPERTYMODIFIERVALUETEXTURE_JBNOJCLAOIN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
