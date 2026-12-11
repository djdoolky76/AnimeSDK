#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Attachment.h"

namespace Spine { class Bone; }
namespace System { class String; }

#define SPINE_POINTATTACHMENT_COMPUTEWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x14507B40)
#define SPINE_POINTATTACHMENT_COMPUTEWORLDROTATION_OFFSET UNITYSDK_OFFSET(0x14507A00)
#define SPINE_POINTATTACHMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x144DB710)

namespace Spine
{
	inline static constexpr unsigned int PointAttachment_TypeDefinitionIndex = 58640;

	class PointAttachment : public ::Spine::Attachment
	{
	public:
		::System::Single x; // 0x18
		::System::Single y; // 0x1C
		::System::Single rotation; // 0x20

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_POINTATTACHMENT__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Single ComputeWorldRotation(::Spine::Bone* B9CA53C7F218864B)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_POINTATTACHMENT_COMPUTEWORLDROTATION_OFFSET))(this, B9CA53C7F218864B);
		}

		::System::Void ComputeWorldPosition(::Spine::Bone* B9CA53C7F218864B, ::System::Single& BDDAF87D0457FBF2, ::System::Single& A5C960E6352FEF23)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Bone*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_POINTATTACHMENT_COMPUTEWORLDPOSITION_OFFSET))(this, B9CA53C7F218864B, BDDAF87D0457FBF2, A5C960E6352FEF23);
		}
	};
}
