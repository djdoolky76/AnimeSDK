#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SpineAttributeBase.h"

namespace System { class String; }

#define SPINE_UNITY_SPINEATTACHMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14514740)

namespace Spine::Unity
{
	inline static constexpr unsigned int SpineAttachment_TypeDefinitionIndex = 58785;

	class SpineAttachment : public ::Spine::Unity::SpineAttributeBase
	{
	public:
		::System::String* skinField; // 0x28
		::System::String* slotField; // 0x30
		::System::Boolean currentSkinOnly; // 0x38
		::System::Boolean placeholdersOnly; // 0x39
		::System::Boolean returnAttachmentPath; // 0x3A

		::System::Void _ctor(::System::Boolean EAA2FC7D4FD2CD84, ::System::Boolean E76444955BCEBE09, ::System::Boolean FD5F49F939151283, ::System::String* F2820DF90D4F6567, ::System::String* F80C2DCEBA9EBBB7, ::System::String* B49C869733D22376, ::System::Boolean BBA57FA68D4B9A7A, ::System::Boolean B6BFF4CFAB8ED422)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINEATTACHMENT__CTOR_OFFSET))(this, EAA2FC7D4FD2CD84, E76444955BCEBE09, FD5F49F939151283, F2820DF90D4F6567, F80C2DCEBA9EBBB7, B49C869733D22376, BBA57FA68D4B9A7A, B6BFF4CFAB8ED422);
		}
	};
}
