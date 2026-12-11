#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CriWare/CriAtomExPlayback.h"

namespace CriWare { class CriAtom; }
namespace CriWare { class CriAtomExAcb; }
namespace CriWare { class CriAtomListener; }
namespace CriWare { class CriAtomSourceBase; }
namespace CriWare::CriTimeline::Atom { class CriAtomTimelinePreviewer_PlayerSource; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD927E10)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD92AA60)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xD927DA0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GETACB_OFFSET UNITYSDK_OFFSET(0xD909EC0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GETPLAYER_OFFSET UNITYSDK_OFFSET(0xD928430)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD909E60)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD92B090)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_INITPREVIEWLISTENERLIST_OFFSET UNITYSDK_OFFSET(0xD92A150)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_INSTANCEDISPOSE_OFFSET UNITYSDK_OFFSET(0xD92AA20)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERUPDATEPARAMETER_OFFSET UNITYSDK_OFFSET(0xD92A8D0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAY_OFFSET UNITYSDK_OFFSET(0xD90A720)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETAISAC_OFFSET UNITYSDK_OFFSET(0xD92AFA0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETCUE_OFFSET UNITYSDK_OFFSET(0xD90A4B0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETLOOP_OFFSET UNITYSDK_OFFSET(0xD90A6E0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETPITCH_OFFSET UNITYSDK_OFFSET(0xD92A800)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETSTARTTIME_OFFSET UNITYSDK_OFFSET(0xD90A620)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETVOLUME_OFFSET UNITYSDK_OFFSET(0xD92B0A0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_STOPALLTRACKS_OFFSET UNITYSDK_OFFSET(0xD92AAC0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_STOPTRACK_OFFSET UNITYSDK_OFFSET(0xD92AF30)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_UPDATE3DTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD928630)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_UPDATEALLLISTENERS_OFFSET UNITYSDK_OFFSET(0xD928D80)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_UPDATETIMELINEEXTENSION_OFFSET UNITYSDK_OFFSET(0xD92B1D0)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER__CTOR_OFFSET UNITYSDK_OFFSET(0xD92AD40)

namespace CriWare::CriTimeline::Atom
{
	inline static constexpr unsigned int CriAtomTimelinePreviewer_TypeDefinitionIndex = 57407;

	class CriAtomTimelinePreviewer : public ::System::Object
	{
	public:
		static ::CriWare::CriTimeline::Atom::CriAtomTimelinePreviewer** StaticGet_instance()
		{
			return (::CriWare::CriTimeline::Atom::CriAtomTimelinePreviewer**)Il2CppClass::FromTypeDefinitionIndex(CriAtomTimelinePreviewer_TypeDefinitionIndex)->GetStaticField(0x21620, 2);
		}
		::CriWare::CriAtom* atom; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Guid, ::System::Object*>* playerTable; // 0x18
		::System::String* lastAcfFile; // 0x20
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::Guid, ::System::Object*>>* listenerPurgeList; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::CriWare::CriAtomExAcb*>* acbTable; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Guid, ::System::Object*>* listenerTable; // 0x38
		::System::Nullable_1<::System::Guid> trackIdForListenerUpdate; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER__CTOR_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_FINALIZE_OFFSET))(this);
		}

		::CriWare::CriAtomExPlayback Play(::System::Guid B5C335C783A76B47)
		{
			return ((::CriWare::CriAtomExPlayback(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAY_OFFSET))(this, B5C335C783A76B47);
		}

		::System::Void Update3dTransform(::System::Guid B5C335C783A76B47, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_UPDATE3DTRANSFORM_OFFSET))(this, B5C335C783A76B47, FC109E6EB61D841E, E137857F053F828C);
		}

		::System::Void UpdateAllListeners(::System::Guid B5C335C783A76B47, ::System::Single E137857F053F828C, ::CriWare::CriAtomListener* EFCD181D26738E16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::System::Single, ::CriWare::CriAtomListener*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_UPDATEALLLISTENERS_OFFSET))(this, B5C335C783A76B47, E137857F053F828C, EFCD181D26738E16);
		}

		::System::Void InitPreviewListenerList(::Il2CppArray<::CriWare::CriAtomListener*>* ECF15EC7517AFF2C)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::CriWare::CriAtomListener*>*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_INITPREVIEWLISTENERLIST_OFFSET))(this, ECF15EC7517AFF2C);
		}

		::CriWare::CriTimeline::Atom::CriAtomTimelinePreviewer_PlayerSource* GetPlayer(::System::Guid B5C335C783A76B47)
		{
			return ((::CriWare::CriTimeline::Atom::CriAtomTimelinePreviewer_PlayerSource*(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GETPLAYER_OFFSET))(this, B5C335C783A76B47);
		}

		::System::Void SetPitch(::System::Guid B5C335C783A76B47, ::System::Single A296F6BD5C9D49EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETPITCH_OFFSET))(this, B5C335C783A76B47, A296F6BD5C9D49EC);
		}

		::System::Void SetStartTime(::System::Guid B5C335C783A76B47, ::System::Int64 BBFE9501F9001DD2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::System::Int64))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETSTARTTIME_OFFSET))(this, B5C335C783A76B47, BBFE9501F9001DD2);
		}

		::System::Void SetCue(::System::Guid B5C335C783A76B47, ::CriWare::CriAtomExAcb* B293F134D68BA7DE, ::System::String* FAA559A5CBD472DC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::CriWare::CriAtomExAcb*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETCUE_OFFSET))(this, B5C335C783A76B47, B293F134D68BA7DE, FAA559A5CBD472DC);
		}

		::System::Void PlayerUpdateParameter(::System::Guid B5C335C783A76B47, ::CriWare::CriAtomExPlayback BA01736CFFFD166D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::CriWare::CriAtomExPlayback))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_PLAYERUPDATEPARAMETER_OFFSET))(this, B5C335C783A76B47, BA01736CFFFD166D);
		}

		static ::System::Void InstanceDispose()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_INSTANCEDISPOSE_OFFSET))();
		}

		::System::Void StopAllTracks(::System::Boolean F85822919A5C37A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_STOPALLTRACKS_OFFSET))(this, F85822919A5C37A0);
		}

		static ::CriWare::CriTimeline::Atom::CriAtomTimelinePreviewer* get_Instance()
		{
			return ((::CriWare::CriTimeline::Atom::CriAtomTimelinePreviewer*(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GET_INSTANCE_OFFSET))();
		}

		::System::Void SetLoop(::System::Guid B5C335C783A76B47, ::System::Boolean F2089FC6868DF0CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETLOOP_OFFSET))(this, B5C335C783A76B47, F2089FC6868DF0CE);
		}

		::System::Void StopTrack(::System::Guid B5C335C783A76B47, ::System::Boolean F85822919A5C37A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_STOPTRACK_OFFSET))(this, B5C335C783A76B47, F85822919A5C37A0);
		}

		::System::Void SetAISAC(::System::Guid B5C335C783A76B47, ::System::String* BC15240303B8FED5, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETAISAC_OFFSET))(this, B5C335C783A76B47, BC15240303B8FED5, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_DISPOSE_OFFSET))(this);
		}

		static ::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GET_ISINITIALIZED_OFFSET))();
		}

		::System::Void SetVolume(::System::Guid B5C335C783A76B47, ::System::Single EAB0CCA20E31553A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_SETVOLUME_OFFSET))(this, B5C335C783A76B47, EAB0CCA20E31553A);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::CriWare::CriAtomExAcb* GetAcb(::System::String* A7FAA4B3C7576E20, ::System::String* F8E11257C9A8E64B)
		{
			return ((::CriWare::CriAtomExAcb*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_GETACB_OFFSET))(this, A7FAA4B3C7576E20, F8E11257C9A8E64B);
		}

		::System::Void UpdateTimelineExtension(::CriWare::CriAtomSourceBase* AC14DE4C35105E4B, ::System::Guid AD2FD1EF219B7E99)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomSourceBase*, ::System::Guid))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTIMELINEPREVIEWER_UPDATETIMELINEEXTENSION_OFFSET))(this, AC14DE4C35105E4B, AD2FD1EF219B7E99);
		}
	};
}
