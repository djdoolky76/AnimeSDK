#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/KFrameFieldType.h"
#include "unitysdk/UnityEngine/Timeline/TimelineFrame.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine::Playables { class PlayableBehaviour; }

#define MOLEMOLE_TIMELINE_IKKFRAME_DLGMEJAFADD_OFFSET UNITYSDK_OFFSET(0x1C48E370)
#define MOLEMOLE_TIMELINE_IKKFRAME_GET_FRAMETYPES_OFFSET UNITYSDK_OFFSET(0x1C48D270)
#define MOLEMOLE_TIMELINE_IKKFRAME_GET_TRACKNAME_OFFSET UNITYSDK_OFFSET(0x1C48D2D0)
#define MOLEMOLE_TIMELINE_IKKFRAME_IIFDPEFEPHB_OFFSET UNITYSDK_OFFSET(0x1C48E380)
#define MOLEMOLE_TIMELINE_IKKFRAME_INITPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1C48D700)
#define MOLEMOLE_TIMELINE_IKKFRAME_JLGPOENHMAM_OFFSET UNITYSDK_OFFSET(0x1C48E3A0)
#define MOLEMOLE_TIMELINE_IKKFRAME_LBGLDPHOMFP_OFFSET UNITYSDK_OFFSET(0x1C48E390)
#define MOLEMOLE_TIMELINE_IKKFRAME_RECORDERUNKFRAMEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1C48DE70)
#define MOLEMOLE_TIMELINE_IKKFRAME_UNKFRAMEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1C48DE10)
#define MOLEMOLE_TIMELINE_IKKFRAME__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C48E1F0)
#define MOLEMOLE_TIMELINE_IKKFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0x1C48E190)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int IKKFrame_TypeDefinitionIndex = 40045;

	class IKKFrame : public ::UnityEngine::Timeline::TimelineFrame
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Type*>** StaticGet__cachedFrameTypes()
		{
			return (::System::Collections::Generic::List_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(IKKFrame_TypeDefinitionIndex)->GetStaticField(0x499F0);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*>** StaticGet__propertyInfoDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Reflection::FieldInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(IKKFrame_TypeDefinitionIndex)->GetStaticField(0x499F8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_frameTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_GET_FRAMETYPES_OFFSET))(this);
		}

		::System::String* get_trackName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_GET_TRACKNAME_OFFSET))(this);
		}

		::System::Void InitProperties(::System::Int32 APEDIOPACFI, ::UnityEngine::Playables::PlayableBehaviour* HOIBCEEBKGJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::PlayableBehaviour*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_INITPROPERTIES_OFFSET))(this, APEDIOPACFI, HOIBCEEBKGJ);
		}

		::System::Boolean UnKFrameProperty(::System::Type* LCMFNIEKHII, ::System::String* NEMKIJAJPDC, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_UNKFRAMEPROPERTY_OFFSET))(this, LCMFNIEKHII, NEMKIJAJPDC, HPMPJDFOHEE);
		}

		::System::Void RecorderUnKFrameProperty(::System::Type* PGMDIOGJINB, ::System::String* NEMKIJAJPDC, ::UnityEngine::Timeline::KFrameFieldType KCCDCCCDKCA, ::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::UnityEngine::Timeline::KFrameFieldType, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_RECORDERUNKFRAMEPROPERTY_OFFSET))(this, PGMDIOGJINB, NEMKIJAJPDC, KCCDCCCDKCA, HNKPIJBBEMN);
		}

		::System::Boolean DLGMEJAFADD(::System::Type* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_DLGMEJAFADD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void IIFDPEFEPHB(::System::Type* JHCNJMPAMGC, ::System::String* HKHKMBJKEBI, ::UnityEngine::Timeline::KFrameFieldType JCDFFNBNOJL, ::System::Single KCKPGINALFP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::UnityEngine::Timeline::KFrameFieldType, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_IIFDPEFEPHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
		}

		::System::String* LBGLDPHOMFP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_LBGLDPHOMFP_OFFSET))(this);
		}

		::System::Void JLGPOENHMAM(::System::Int32 JHCNJMPAMGC, ::UnityEngine::Playables::PlayableBehaviour* HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::PlayableBehaviour*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_IKKFRAME_JLGPOENHMAM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
