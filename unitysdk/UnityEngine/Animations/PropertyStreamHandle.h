#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_CHECKISVALIDANDRESOLVE_OFFSET UNITYSDK_OFFSET(0x15019710)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETBOOLINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15019640)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETBOOLINTERNAL_OFFSET UNITYSDK_OFFSET(0x15019A00)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETBOOL_OFFSET UNITYSDK_OFFSET(0x15019BD0)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETFLOATINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15019920)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETFLOATINTERNAL_OFFSET UNITYSDK_OFFSET(0x150199D0)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x15019940)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETINTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150199E0)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETINTINTERNAL_OFFSET UNITYSDK_OFFSET(0x15019A10)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETINT_OFFSET UNITYSDK_OFFSET(0x15019A60)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_ANIMATORBINDINGSVERSION_OFFSET UNITYSDK_OFFSET(0x15019620)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_CREATEDBYNATIVE_OFFSET UNITYSDK_OFFSET(0x15019610)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_HASBINDTYPE_OFFSET UNITYSDK_OFFSET(0x15019600)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_HASHANDLEINDEX_OFFSET UNITYSDK_OFFSET(0x15019900)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_HASVALUEARRAYINDEX_OFFSET UNITYSDK_OFFSET(0x15019700)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISRESOLVEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x15019650)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISSAMEVERSIONASSTREAM_OFFSET UNITYSDK_OFFSET(0x150196F0)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISVALIDINTERNAL_OFFSET UNITYSDK_OFFSET(0x150196B0)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0x15019A20)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_RESOLVEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15019930)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_RESOLVEINTERNAL_OFFSET UNITYSDK_OFFSET(0x15019910)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_SETFLOATINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15019630)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_SETFLOATINTERNAL_OFFSET UNITYSDK_OFFSET(0x150199F0)
#define UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x15019B20)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int PropertyStreamHandle_TypeDefinitionIndex = 59857;

	struct alignas(4) PropertyStreamHandle
	{
		::System::UInt32 m_AnimatorBindingsVersion; // 0x10
		::System::Int32 handleIndex; // 0x14
		::System::Int32 valueArrayIndex; // 0x18
		::System::Int32 bindType; // 0x1C

		::System::Boolean get_hasBindType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_HASBINDTYPE_OFFSET))(this);
		}

		::System::Boolean get_createdByNative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_CREATEDBYNATIVE_OFFSET))(this);
		}

		/*
		static ::System::Void SetFloatInternal_Injected(::UnityEngine::Animations::PropertyStreamHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::PropertyStreamHandle&, ::UnityEngine::Animations::AnimationStream&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_SETFLOATINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC, E195662459BB85EA);
		}
		*/

		::System::UInt32 get_animatorBindingsVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_ANIMATORBINDINGSVERSION_OFFSET))(this);
		}

		/*
		static ::System::Boolean GetBoolInternal_Injected(::UnityEngine::Animations::PropertyStreamHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Animations::PropertyStreamHandle&, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETBOOLINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC);
		}
		*/

		::System::Boolean IsResolvedInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISRESOLVEDINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void CheckIsValidAndResolve(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_CHECKISVALIDANDRESOLVE_OFFSET))(this, EB30153A0677D6FC);
		}

		/*
		static ::System::Single GetFloatInternal_Injected(::UnityEngine::Animations::PropertyStreamHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Single(*)(::UnityEngine::Animations::PropertyStreamHandle&, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETFLOATINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC);
		}
		*/

		::System::Void ResolveInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_RESOLVEINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Single GetFloat(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETFLOAT_OFFSET))(this, EB30153A0677D6FC);
		}

		/*
		static ::System::Int32 GetIntInternal_Injected(::UnityEngine::Animations::PropertyStreamHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Int32(*)(::UnityEngine::Animations::PropertyStreamHandle&, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETINTINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC);
		}
		*/

		/*
		static ::System::Void ResolveInternal_Injected(::UnityEngine::Animations::PropertyStreamHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::PropertyStreamHandle&, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_RESOLVEINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC);
		}
		*/

		::System::Boolean get_hasValueArrayIndex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_HASVALUEARRAYINDEX_OFFSET))(this);
		}

		::System::Void SetFloatInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_SETFLOATINTERNAL_OFFSET))(this, EB30153A0677D6FC, E195662459BB85EA);
		}

		::System::Single GetFloatInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETFLOATINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Boolean GetBoolInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETBOOLINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Int32 GetIntInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETINTINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Boolean get_hasHandleIndex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GET_HASHANDLEINDEX_OFFSET))(this);
		}

		::System::Boolean IsValid(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISVALID_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Int32 GetInt(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETINT_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Boolean IsValidInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISVALIDINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void SetFloat(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_SETFLOAT_OFFSET))(this, EB30153A0677D6FC, E195662459BB85EA);
		}

		::System::Boolean IsSameVersionAsStream(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_ISSAMEVERSIONASSTREAM_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Boolean GetBool(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_PROPERTYSTREAMHANDLE_GETBOOL_OFFSET))(this, EB30153A0677D6FC);
		}
	};
}
