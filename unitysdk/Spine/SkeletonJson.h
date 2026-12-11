#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/SkeletonLoader.h"

namespace Spine { class Attachment; }
namespace Spine { class AttachmentLoader; }
namespace Spine { class CurveTimeline1; }
namespace Spine { class CurveTimeline2; }
namespace Spine { class CurveTimeline; }
namespace Spine { class Sequence; }
namespace Spine { class SkeletonData; }
namespace Spine { class Skin; }
namespace Spine { class Timeline; }
namespace Spine { class VertexAttachment; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class TextReader; }

#define SPINE_SKELETONJSON_FINDSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x144EE720)
#define SPINE_SKELETONJSON_GETBOOLEAN_OFFSET UNITYSDK_OFFSET(0x144EE370)
#define SPINE_SKELETONJSON_GETFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x145016C0)
#define SPINE_SKELETONJSON_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x144E7710)
#define SPINE_SKELETONJSON_GETINTARRAY_OFFSET UNITYSDK_OFFSET(0x14501A80)
#define SPINE_SKELETONJSON_GETINT_1_OFFSET UNITYSDK_OFFSET(0x144EE5E0)
#define SPINE_SKELETONJSON_GETINT_OFFSET UNITYSDK_OFFSET(0x145013A0)
#define SPINE_SKELETONJSON_GETSTRING_OFFSET UNITYSDK_OFFSET(0x144E7260)
#define SPINE_SKELETONJSON_READANIMATION_OFFSET UNITYSDK_OFFSET(0x144EF950)
#define SPINE_SKELETONJSON_READATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144EE8C0)
#define SPINE_SKELETONJSON_READCURVE_OFFSET UNITYSDK_OFFSET(0x144E7860)
#define SPINE_SKELETONJSON_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x145012C0)
#define SPINE_SKELETONJSON_READSKELETONDATA_OFFSET UNITYSDK_OFFSET(0x144E7E70)
#define SPINE_SKELETONJSON_READTIMELINE_1_OFFSET UNITYSDK_OFFSET(0x14502480)
#define SPINE_SKELETONJSON_READTIMELINE_OFFSET UNITYSDK_OFFSET(0x144E7320)
#define SPINE_SKELETONJSON_READVERTICES_OFFSET UNITYSDK_OFFSET(0x14501E10)
#define SPINE_SKELETONJSON_SETBEZIER_OFFSET UNITYSDK_OFFSET(0x14501690)
#define SPINE_SKELETONJSON_TOCOLOR_OFFSET UNITYSDK_OFFSET(0x144EE4B0)
#define SPINE_SKELETONJSON__CTOR_OFFSET UNITYSDK_OFFSET(0x14501CC0)

namespace Spine
{
	inline static constexpr unsigned int SkeletonJson_TypeDefinitionIndex = 58624;

	class SkeletonJson : public ::Spine::SkeletonLoader
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* linkedMeshes; // 0x20

		::System::Void _ctor(::Spine::AttachmentLoader* A313C7CFE286D2E8)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::AttachmentLoader*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON__CTOR_OFFSET))(this, A313C7CFE286D2E8);
		}

		static ::System::String* GetString(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2, ::System::String* B4A7C8BA7EECA1DB)
		{
			return ((::System::String*(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_GETSTRING_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB);
		}

		static ::Spine::Timeline* ReadTimeline(::System::Object*& AC01DBA340A33F85, ::Spine::CurveTimeline2* E0AD141993B5C6FE, ::System::String* F1902A64097D91C6, ::System::String* FD23253614F94D10, ::System::Single B4A7C8BA7EECA1DB, ::System::Single BE6B880A8A179B1B)
		{
			return ((::Spine::Timeline*(*)(::System::Object*&, ::Spine::CurveTimeline2*, ::System::String*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READTIMELINE_OFFSET))(AC01DBA340A33F85, E0AD141993B5C6FE, F1902A64097D91C6, FD23253614F94D10, B4A7C8BA7EECA1DB, BE6B880A8A179B1B);
		}

		::Spine::SkeletonData* ReadSkeletonData(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::Spine::SkeletonData*(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READSKELETONDATA_OFFSET))(this, E7463CBF5EA2F720);
		}

		static ::Spine::Sequence* ReadSequence(::System::Object* ABFCF9CF11FDD132)
		{
			return ((::Spine::Sequence*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READSEQUENCE_OFFSET))(ABFCF9CF11FDD132);
		}

		static ::System::Single GetFloat(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2, ::System::Single B4A7C8BA7EECA1DB)
		{
			return ((::System::Single(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_GETFLOAT_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB);
		}

		static ::System::Void SetBezier(::Spine::CurveTimeline* E0AD141993B5C6FE, ::System::Int32 F5DF2CCC7A82976F, ::System::Int32 E195662459BB85EA, ::System::Int32 F123A8C3ACD9F674, ::System::Single BE20B1BD5EDED348, ::System::Single ABF2302A9D35F7D1, ::System::Single F82E50000A2670B1, ::System::Single AB5AC60458BB5578, ::System::Single F6B9CD1F10E5B5C6, ::System::Single F6B811E56C0403CF, ::System::Single E4044A326D415CD0, ::System::Single BF37503ED862118C)
		{
			return ((::System::Void(*)(::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_SETBEZIER_OFFSET))(E0AD141993B5C6FE, F5DF2CCC7A82976F, E195662459BB85EA, F123A8C3ACD9F674, BE20B1BD5EDED348, ABF2302A9D35F7D1, F82E50000A2670B1, AB5AC60458BB5578, F6B9CD1F10E5B5C6, F6B811E56C0403CF, E4044A326D415CD0, BF37503ED862118C);
		}

		static ::Il2CppArray<::System::Single>* GetFloatArray(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2, ::System::Single BE6B880A8A179B1B)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_GETFLOATARRAY_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2, BE6B880A8A179B1B);
		}

		static ::Il2CppArray<::System::Int32>* GetIntArray(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_GETINTARRAY_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2);
		}

		static ::System::Int32 GetInt(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_GETINT_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2);
		}

		static ::System::Single ToColor(::System::String* B5D7FD37884C86E3, ::System::Int32 EFD33DA7EBA990C7, ::System::Int32 BA81563007654DB7)
		{
			return ((::System::Single(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_TOCOLOR_OFFSET))(B5D7FD37884C86E3, EFD33DA7EBA990C7, BA81563007654DB7);
		}

		static ::System::Int32 ReadCurve(::System::Object* FF7CBD80374EBF06, ::Spine::CurveTimeline* E0AD141993B5C6FE, ::System::Int32 F123A8C3ACD9F674, ::System::Int32 F5DF2CCC7A82976F, ::System::Int32 E195662459BB85EA, ::System::Single BE20B1BD5EDED348, ::System::Single E4044A326D415CD0, ::System::Single ABF2302A9D35F7D1, ::System::Single BF37503ED862118C, ::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Int32(*)(::System::Object*, ::Spine::CurveTimeline*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READCURVE_OFFSET))(FF7CBD80374EBF06, E0AD141993B5C6FE, F123A8C3ACD9F674, F5DF2CCC7A82976F, E195662459BB85EA, BE20B1BD5EDED348, E4044A326D415CD0, ABF2302A9D35F7D1, BF37503ED862118C, BE6B880A8A179B1B);
		}

		::System::Int32 FindSlotIndex(::Spine::SkeletonData* F88ACB2C0FB2B52A, ::System::String* B8082373C092E791)
		{
			return ((::System::Int32(*)(::PVOID, ::Spine::SkeletonData*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_FINDSLOTINDEX_OFFSET))(this, F88ACB2C0FB2B52A, B8082373C092E791);
		}

		static ::System::Int32 GetInt_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2, ::System::Int32 B4A7C8BA7EECA1DB)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_GETINT_1_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB);
		}

		::Spine::Attachment* ReadAttachment(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::Spine::Skin* E442FB8BC4B676FD, ::System::Int32 ECA37EE6E340211F, ::System::String* E72BDBB74FF9E4A2, ::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::Spine::Attachment*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::Spine::Skin*, ::System::Int32, ::System::String*, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READATTACHMENT_OFFSET))(this, EF30CD605774051C, E442FB8BC4B676FD, ECA37EE6E340211F, E72BDBB74FF9E4A2, F88ACB2C0FB2B52A);
		}

		static ::System::Boolean GetBoolean(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean B4A7C8BA7EECA1DB)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_GETBOOLEAN_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2, B4A7C8BA7EECA1DB);
		}

		::System::Void ReadVertices(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::Spine::VertexAttachment* B49FE235B29C98C6, ::System::Int32 AB610C2C553646EB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::Spine::VertexAttachment*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READVERTICES_OFFSET))(this, EF30CD605774051C, B49FE235B29C98C6, AB610C2C553646EB);
		}

		static ::Spine::Timeline* ReadTimeline_1(::System::Object*& AC01DBA340A33F85, ::Spine::CurveTimeline1* E0AD141993B5C6FE, ::System::Single B4A7C8BA7EECA1DB, ::System::Single BE6B880A8A179B1B)
		{
			return ((::Spine::Timeline*(*)(::System::Object*&, ::Spine::CurveTimeline1*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READTIMELINE_1_OFFSET))(AC01DBA340A33F85, E0AD141993B5C6FE, B4A7C8BA7EECA1DB, BE6B880A8A179B1B);
		}

		::System::Void ReadAnimation(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2, ::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*, ::System::String*, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_SKELETONJSON_READANIMATION_OFFSET))(this, EF30CD605774051C, E72BDBB74FF9E4A2, F88ACB2C0FB2B52A);
		}
	};
}
