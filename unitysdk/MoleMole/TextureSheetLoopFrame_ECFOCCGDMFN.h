#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class TextureSheetLoopFrame; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14770B20)
#define MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14770B30)
#define MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN_WRITE_OFFSET UNITYSDK_OFFSET(0x14770E40)
#define MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN__CTOR_OFFSET UNITYSDK_OFFSET(0x14771010)

namespace MoleMole
{
	inline static constexpr unsigned int TextureSheetLoopFrame_ECFOCCGDMFN_TypeDefinitionIndex = 72458;

	class TextureSheetLoopFrame_ECFOCCGDMFN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::TextureSheetLoopFrame*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::TextureSheetLoopFrame*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::TextureSheetLoopFrame*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetLoopFrame*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_TEXTURESHEETLOOPFRAME_ECFOCCGDMFN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
