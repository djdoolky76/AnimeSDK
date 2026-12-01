#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/DKBHIPOBIJC.h"

namespace MoleMole { class ZipLineSubSystem_MainState; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_BLOCKGROUPSTREAMING_FINAL_OFFSET UNITYSDK_OFFSET(0x1739AE90)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_BLOCKGROUPSTREAMING_SPLINE_OFFSET UNITYSDK_OFFSET(0x1739AE50)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_BLOCKINGGROUPSTREAMING_OFFSET UNITYSDK_OFFSET(0x1739AE30)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_RESUMEGROUPSTREAMING_OFFSET UNITYSDK_OFFSET(0x1739AE70)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1739AEB0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_BLOCKGROUPSTREAMING_FINAL_OFFSET UNITYSDK_OFFSET(0x1739AEA0)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_BLOCKGROUPSTREAMING_SPLINE_OFFSET UNITYSDK_OFFSET(0x1739AE60)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_BLOCKINGGROUPSTREAMING_OFFSET UNITYSDK_OFFSET(0x1739AE40)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_RESUMEGROUPSTREAMING_OFFSET UNITYSDK_OFFSET(0x1739AE80)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1739AC70)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__ONCREATEPROPERTY_B__18_0_OFFSET UNITYSDK_OFFSET(0x1739B050)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__ONCREATEPROPERTY_B__18_1_OFFSET UNITYSDK_OFFSET(0x1739B260)
#define MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__ONCREATEPROPERTY_B__18_2_OFFSET UNITYSDK_OFFSET(0x1739B420)

namespace MoleMole
{
	inline static constexpr unsigned int ZipLineSubSystem_GroupState_TypeDefinitionIndex = 59027;

	class ZipLineSubSystem_GroupState : public ::NDJMLGEEHAC
	{
	public:
		::MoleMole::ZipLineSubSystem_MainState* _mainState; // 0x88
		::OFFOKECEPFF_1<::System::Boolean>* _BlockingGroupStreaming_k__BackingField; // 0x90
		::OFFOKECEPFF_1<::System::Boolean>* _ResumeGroupStreaming_k__BackingField; // 0x98
		::IPPLCLPPPNI_1<::System::Boolean>* _BlockGroupStreaming_Final_k__BackingField; // 0xA0
		::IPPLCLPPPNI_1<::System::Boolean>* _BlockGroupStreaming_Spline_k__BackingField; // 0xA8

		::System::Void _ctor(::MoleMole::ZipLineSubSystem_MainState* mainState)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ZipLineSubSystem_MainState*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__CTOR_OFFSET))(this, mainState);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_BlockingGroupStreaming()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_BLOCKINGGROUPSTREAMING_OFFSET))(this);
		}

		::System::Void set_BlockingGroupStreaming(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_BLOCKINGGROUPSTREAMING_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_BlockGroupStreaming_Spline()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_BLOCKGROUPSTREAMING_SPLINE_OFFSET))(this);
		}

		::System::Void set_BlockGroupStreaming_Spline(::IPPLCLPPPNI_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_BLOCKGROUPSTREAMING_SPLINE_OFFSET))(this, value);
		}

		::OFFOKECEPFF_1<::System::Boolean>* get_ResumeGroupStreaming()
		{
			return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_RESUMEGROUPSTREAMING_OFFSET))(this);
		}

		::System::Void set_ResumeGroupStreaming(::OFFOKECEPFF_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_RESUMEGROUPSTREAMING_OFFSET))(this, value);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_BlockGroupStreaming_Final()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_GET_BLOCKGROUPSTREAMING_FINAL_OFFSET))(this);
		}

		::System::Void set_BlockGroupStreaming_Final(::IPPLCLPPPNI_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IPPLCLPPPNI_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_SET_BLOCKGROUPSTREAMING_FINAL_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::Boolean _OnCreateProperty_b__18_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__ONCREATEPROPERTY_B__18_0_OFFSET))(this);
		}

		::System::Boolean _OnCreateProperty_b__18_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__ONCREATEPROPERTY_B__18_1_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__18_2(::DKBHIPOBIJC& _)
		{
			return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MOLEMOLE_ZIPLINESUBSYSTEM_GROUPSTATE__ONCREATEPROPERTY_B__18_2_OFFSET))(this, _);
		}
	};
}
