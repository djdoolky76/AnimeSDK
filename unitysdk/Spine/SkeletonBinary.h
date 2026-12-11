#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/SkeletonLoader.h"

namespace Spine { class Animation; }
namespace Spine { class Attachment; }
namespace Spine { class AttachmentLoader; }
namespace Spine { class CurveTimeline1; }
namespace Spine { class CurveTimeline2; }
namespace Spine { class CurveTimeline; }
namespace Spine { class Sequence; }
namespace Spine { class SkeletonBinary_SkeletonInput; }
namespace Spine { class SkeletonBinary_Vertices; }
namespace Spine { class SkeletonData; }
namespace Spine { class Skin; }
namespace Spine { class Timeline; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }

#define SPINE_SKELETONBINARY_READANIMATION_OFFSET UNITYSDK_OFFSET(0x14507E60)
#define SPINE_SKELETONBINARY_READATTACHMENT_OFFSET UNITYSDK_OFFSET(0x1450F810)
#define SPINE_SKELETONBINARY_READFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x145106A0)
#define SPINE_SKELETONBINARY_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x14510EB0)
#define SPINE_SKELETONBINARY_READSHORTARRAY_OFFSET UNITYSDK_OFFSET(0x1450EF20)
#define SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x14510F50)
#define SPINE_SKELETONBINARY_READSKIN_OFFSET UNITYSDK_OFFSET(0x1450EFB0)
#define SPINE_SKELETONBINARY_READTIMELINE_1_OFFSET UNITYSDK_OFFSET(0x1450E6D0)
#define SPINE_SKELETONBINARY_READTIMELINE_OFFSET UNITYSDK_OFFSET(0x1450E9D0)
#define SPINE_SKELETONBINARY_READVERTICES_OFFSET UNITYSDK_OFFSET(0x145107A0)
#define SPINE_SKELETONBINARY_SETBEZIER_OFFSET UNITYSDK_OFFSET(0x1450E5C0)
#define SPINE_SKELETONBINARY__CTOR_OFFSET UNITYSDK_OFFSET(0x14510DF0)

namespace Spine
{
	inline static constexpr unsigned int SkeletonBinary_TypeDefinitionIndex = 58649;

	class SkeletonBinary : public ::Spine::SkeletonLoader
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* linkedMeshes; // 0x20

		::System::Void _ctor(::Spine::AttachmentLoader* A313C7CFE286D2E8)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AttachmentLoader*))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY__CTOR_OFFSET))(this, A313C7CFE286D2E8);
		}

		::Spine::Animation* ReadAnimation(::System::String* E72BDBB74FF9E4A2, ::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::Spine::Animation*(*)(::PVOID, ::System::String*, ::Spine::SkeletonBinary_SkeletonInput*, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READANIMATION_OFFSET))(this, E72BDBB74FF9E4A2, ED98CF975E7FF3B0, F88ACB2C0FB2B52A);
		}

		::Il2CppArray<::System::Int32>* ReadShortArray(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::System::Int32 FE6160C56CD6FF71)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READSHORTARRAY_OFFSET))(this, ED98CF975E7FF3B0, FE6160C56CD6FF71);
		}

		::Spine::Skin* ReadSkin(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::Spine::SkeletonData* F88ACB2C0FB2B52A, ::System::Boolean B52FF6B69D92FC83, ::System::Boolean ABB0649930DC118A)
		{
			return ((::Spine::Skin*(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::Spine::SkeletonData*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READSKIN_OFFSET))(this, ED98CF975E7FF3B0, F88ACB2C0FB2B52A, B52FF6B69D92FC83, ABB0649930DC118A);
		}

		::Il2CppArray<::System::Single>* ReadFloatArray(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::System::Int32 FE6160C56CD6FF71, ::System::Single BE6B880A8A179B1B)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READFLOATARRAY_OFFSET))(this, ED98CF975E7FF3B0, FE6160C56CD6FF71, BE6B880A8A179B1B);
		}

		::Spine::SkeletonBinary_Vertices* ReadVertices(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::System::Boolean E7E562692334B9CD)
		{
			return ((::Spine::SkeletonBinary_Vertices*(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READVERTICES_OFFSET))(this, ED98CF975E7FF3B0, E7E562692334B9CD);
		}

		::System::Void ReadTimeline(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::Spine::ExposedList_1<::Spine::Timeline*>* F2E8DE63EC0FE917, ::Spine::CurveTimeline2* E0AD141993B5C6FE, ::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::Spine::ExposedList_1<::Spine::Timeline*>*, ::Spine::CurveTimeline2*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READTIMELINE_OFFSET))(this, ED98CF975E7FF3B0, F2E8DE63EC0FE917, E0AD141993B5C6FE, BE6B880A8A179B1B);
		}

		::Spine::Sequence* ReadSequence(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0)
		{
			return ((::Spine::Sequence*(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READSEQUENCE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Spine::SkeletonData* ReadSkeletonData(::System::IO::Stream* BEFB0C0C19424156)
		{
			return ((::Spine::SkeletonData*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READSKELETONDATA_OFFSET))(this, BEFB0C0C19424156);
		}

		::Spine::Attachment* ReadAttachment(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::Spine::SkeletonData* F88ACB2C0FB2B52A, ::Spine::Skin* E442FB8BC4B676FD, ::System::Int32 ECA37EE6E340211F, ::System::String* E135CA0C3301D61C, ::System::Boolean ABB0649930DC118A)
		{
			return ((::Spine::Attachment*(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::Spine::SkeletonData*, ::Spine::Skin*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READATTACHMENT_OFFSET))(this, ED98CF975E7FF3B0, F88ACB2C0FB2B52A, E442FB8BC4B676FD, ECA37EE6E340211F, E135CA0C3301D61C, ABB0649930DC118A);
		}

		::System::Void SetBezier(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::Spine::CurveTimeline* E0AD141993B5C6FE, ::System::Int32 F123A8C3ACD9F674, ::System::Int32 F5DF2CCC7A82976F, ::System::Int32 E195662459BB85EA, ::System::Single BE20B1BD5EDED348, ::System::Single E4044A326D415CD0, ::System::Single ABF2302A9D35F7D1, ::System::Single BF37503ED862118C, ::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_SETBEZIER_OFFSET))(this, ED98CF975E7FF3B0, E0AD141993B5C6FE, F123A8C3ACD9F674, F5DF2CCC7A82976F, E195662459BB85EA, BE20B1BD5EDED348, E4044A326D415CD0, ABF2302A9D35F7D1, BF37503ED862118C, BE6B880A8A179B1B);
		}

		::System::Void ReadTimeline_1(::Spine::SkeletonBinary_SkeletonInput* ED98CF975E7FF3B0, ::Spine::ExposedList_1<::Spine::Timeline*>* F2E8DE63EC0FE917, ::Spine::CurveTimeline1* E0AD141993B5C6FE, ::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonBinary_SkeletonInput*, ::Spine::ExposedList_1<::Spine::Timeline*>*, ::Spine::CurveTimeline1*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONBINARY_READTIMELINE_1_OFFSET))(this, ED98CF975E7FF3B0, F2E8DE63EC0FE917, E0AD141993B5C6FE, BE6B880A8A179B1B);
		}
	};
}
