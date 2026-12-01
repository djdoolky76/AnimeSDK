#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"
#include "unitysdk/UnityEngine/Timeline/TimelineFrame.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine::Playables { class PlayableBehaviour; }

#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_DLGMEJAFADD_OFFSET UNITYSDK_OFFSET(0x1CC87D20)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_GET_FRAMETYPES_OFFSET UNITYSDK_OFFSET(0x1CC869F0)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_GET_TRACKNAME_OFFSET UNITYSDK_OFFSET(0x1CC86D00)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_GJPNAHECCEM_OFFSET UNITYSDK_OFFSET(0x1CC87D10)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_IIFDPEFEPHB_OFFSET UNITYSDK_OFFSET(0x1CC87F20)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_INITPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1CC87130)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_JLGPOENHMAM_OFFSET UNITYSDK_OFFSET(0x1CC87F00)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_LBGLDPHOMFP_OFFSET UNITYSDK_OFFSET(0x1CC87F10)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_PBODLBNMLBB_OFFSET UNITYSDK_OFFSET(0x1CC87D30)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_RECORDERUNKFRAMEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1CC878F0)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME_UNKFRAMEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1CC87840)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CC87C70)
#define MOLEMOLE_TIMELINE_VOLUMEKFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC87C10)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int VolumeKFrame_TypeDefinitionIndex = 86135;

	class VolumeKFrame : public ::UnityEngine::Timeline::TimelineFrame
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*>** StaticGet_PropertyInfoDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeKFrame_TypeDefinitionIndex)->GetStaticField(0x544A0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_frameTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_GET_FRAMETYPES_OFFSET))(this);
		}

		::System::String* get_trackName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_GET_TRACKNAME_OFFSET))(this);
		}

		::System::Void InitProperties(::System::Int32 APEDIOPACFI, ::UnityEngine::Playables::PlayableBehaviour* HOIBCEEBKGJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::PlayableBehaviour*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_INITPROPERTIES_OFFSET))(this, APEDIOPACFI, HOIBCEEBKGJ);
		}

		::System::Boolean UnKFrameProperty(::System::Type* LCMFNIEKHII, ::System::String* NEMKIJAJPDC, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_UNKFRAMEPROPERTY_OFFSET))(this, LCMFNIEKHII, NEMKIJAJPDC, HPMPJDFOHEE);
		}

		::System::Void RecorderUnKFrameProperty(::System::Type* PGMDIOGJINB, ::System::String* NEMKIJAJPDC, ::UnityEngine::Timeline::KFrameFieldType KCCDCCCDKCA, ::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::UnityEngine::Timeline::KFrameFieldType, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_RECORDERUNKFRAMEPROPERTY_OFFSET))(this, PGMDIOGJINB, NEMKIJAJPDC, KCCDCCCDKCA, HNKPIJBBEMN);
		}

		::System::Collections::Generic::List_1<::System::Type*>* GJPNAHECCEM()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_GJPNAHECCEM_OFFSET))(this);
		}

		::System::Boolean DLGMEJAFADD(::System::Type* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_DLGMEJAFADD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Collections::IEnumerable* PBODLBNMLBB()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_PBODLBNMLBB_OFFSET))(this);
		}

		::System::Void JLGPOENHMAM(::System::Int32 JHCNJMPAMGC, ::UnityEngine::Playables::PlayableBehaviour* HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::PlayableBehaviour*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_JLGPOENHMAM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::String* LBGLDPHOMFP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_LBGLDPHOMFP_OFFSET))(this);
		}

		::System::Void IIFDPEFEPHB(::System::Type* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::UnityEngine::Timeline::KFrameFieldType JCDFFNBNOJL, ::System::Single KCKPGINALFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::UnityEngine::Timeline::KFrameFieldType, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VOLUMEKFRAME_IIFDPEFEPHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
		}
	};
}
