#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"
#include "unitysdk/miHoYoEmotion/BlendShapeData.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1EB62250)
#define MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1EB62260)
#define MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA_WRITE_OFFSET UNITYSDK_OFFSET(0x1EB62480)
#define MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB625D0)

namespace miHoYoEmotion
{
	inline static constexpr unsigned int BlendShapeData_MDDKAOOKLPA_TypeDefinitionIndex = 38998;

	class BlendShapeData_MDDKAOOKLPA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::miHoYoEmotion::BlendShapeData& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYoEmotion::BlendShapeData&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::miHoYoEmotion::BlendShapeData& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYoEmotion::BlendShapeData&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_BLENDSHAPEDATA_MDDKAOOKLPA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
