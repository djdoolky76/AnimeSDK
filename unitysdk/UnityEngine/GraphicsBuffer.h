#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/GraphicsBuffer_Target.h"
#include "unitysdk/UnityEngine/GraphicsBuffer_UsageFlags.h"

namespace System { class Array; }

#define UNITYENGINE_GRAPHICSBUFFER_DESTROYBUFFER_OFFSET UNITYSDK_OFFSET(0x150A41C0)
#define UNITYENGINE_GRAPHICSBUFFER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x150A4200)
#define UNITYENGINE_GRAPHICSBUFFER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x150A4170)
#define UNITYENGINE_GRAPHICSBUFFER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x150A4870)
#define UNITYENGINE_GRAPHICSBUFFER_GETDATA_OFFSET UNITYSDK_OFFSET(0x150A4580)
#define UNITYENGINE_GRAPHICSBUFFER_GETUSAGEFLAGS_OFFSET UNITYSDK_OFFSET(0x150A4910)
#define UNITYENGINE_GRAPHICSBUFFER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x150A4850)
#define UNITYENGINE_GRAPHICSBUFFER_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x150A4980)
#define UNITYENGINE_GRAPHICSBUFFER_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x150A4160)
#define UNITYENGINE_GRAPHICSBUFFER_GET_USAGEFLAGS_OFFSET UNITYSDK_OFFSET(0x150A4900)
#define UNITYENGINE_GRAPHICSBUFFER_INITBUFFER_OFFSET UNITYSDK_OFFSET(0x150A4150)
#define UNITYENGINE_GRAPHICSBUFFER_INTERNALGETDATA_OFFSET UNITYSDK_OFFSET(0x150A4550)
#define UNITYENGINE_GRAPHICSBUFFER_INTERNALINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x150A4240)
#define UNITYENGINE_GRAPHICSBUFFER_INTERNALSETDATA_OFFSET UNITYSDK_OFFSET(0x150A4860)
#define UNITYENGINE_GRAPHICSBUFFER_INTERNALSETNATIVEDATA_OFFSET UNITYSDK_OFFSET(0x150A4970)
#define UNITYENGINE_GRAPHICSBUFFER_ISVALIDBUFFER_OFFSET UNITYSDK_OFFSET(0x150A4140)
#define UNITYENGINE_GRAPHICSBUFFER_ISVALID_OFFSET UNITYSDK_OFFSET(0x150A4560)
#define UNITYENGINE_GRAPHICSBUFFER_ISVERTEXINDEXORCOPYONLY_OFFSET UNITYSDK_OFFSET(0x150A4950)
#define UNITYENGINE_GRAPHICSBUFFER_RELEASE_OFFSET UNITYSDK_OFFSET(0x150A41D0)
#define UNITYENGINE_GRAPHICSBUFFER_REQUIRESCOMPUTE_OFFSET UNITYSDK_OFFSET(0x150A4960)
#define UNITYENGINE_GRAPHICSBUFFER_SETDATA_1_OFFSET UNITYSDK_OFFSET(0x150A4990)
#define UNITYENGINE_GRAPHICSBUFFER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150A4920)
#define UNITYENGINE_GRAPHICSBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x150A4230)

namespace UnityEngine
{
	inline static constexpr unsigned int GraphicsBuffer_TypeDefinitionIndex = 52942;

	class GraphicsBuffer : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10

		::System::Void _ctor(::UnityEngine::GraphicsBuffer_Target A729875DF9D84702, ::UnityEngine::GraphicsBuffer_UsageFlags FFF8EF8E5B958763, ::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GraphicsBuffer_Target, ::UnityEngine::GraphicsBuffer_UsageFlags, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER__CTOR_OFFSET))(this, A729875DF9D84702, FFF8EF8E5B958763, A8641AFB2F850245, B6B4E1B47EED2F9D);
		}

		::System::Void _ctor_1(::UnityEngine::GraphicsBuffer_Target A729875DF9D84702, ::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GraphicsBuffer_Target, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER__CTOR_1_OFFSET))(this, A729875DF9D84702, A8641AFB2F850245, B6B4E1B47EED2F9D);
		}

		static ::System::Boolean IsValidBuffer(::UnityEngine::GraphicsBuffer* E660328B60F6370A)
		{
			return ((::System::Boolean(*)(::UnityEngine::GraphicsBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_ISVALIDBUFFER_OFFSET))(E660328B60F6370A);
		}

		static ::System::IntPtr InitBuffer(::UnityEngine::GraphicsBuffer_Target A729875DF9D84702, ::UnityEngine::GraphicsBuffer_UsageFlags FFF8EF8E5B958763, ::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D)
		{
			return ((::System::IntPtr(*)(::UnityEngine::GraphicsBuffer_Target, ::UnityEngine::GraphicsBuffer_UsageFlags, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_INITBUFFER_OFFSET))(A729875DF9D84702, FFF8EF8E5B958763, A8641AFB2F850245, B6B4E1B47EED2F9D);
		}

		::UnityEngine::GraphicsBuffer_Target get_target()
		{
			return ((::UnityEngine::GraphicsBuffer_Target(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_GET_TARGET_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_RELEASE_OFFSET))(this);
		}

		::System::Void InternalGetData(::System::Array* AB86B43DFE29D347, ::System::Int32 EF02F2DC9CE6B867, ::System::Int32 A33B1FF33B4DBCAC, ::System::Int32 A8641AFB2F850245, ::System::Int32 BE17878422F9F464)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_INTERNALGETDATA_OFFSET))(this, AB86B43DFE29D347, EF02F2DC9CE6B867, A33B1FF33B4DBCAC, A8641AFB2F850245, BE17878422F9F464);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_ISVALID_OFFSET))(this);
		}

		::System::Void GetData(::System::Array* AB86B43DFE29D347, ::System::Int32 EF02F2DC9CE6B867, ::System::Int32 A33B1FF33B4DBCAC, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_GETDATA_OFFSET))(this, AB86B43DFE29D347, EF02F2DC9CE6B867, A33B1FF33B4DBCAC, A8641AFB2F850245);
		}

		::System::Int32 get_count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_GET_COUNT_OFFSET))(this);
		}

		::System::Void InternalSetData(::System::Array* AB86B43DFE29D347, ::System::Int32 EF02F2DC9CE6B867, ::System::Int32 EA88E5D956D3DAB2, ::System::Int32 A8641AFB2F850245, ::System::Int32 BE17878422F9F464)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_INTERNALSETDATA_OFFSET))(this, AB86B43DFE29D347, EF02F2DC9CE6B867, EA88E5D956D3DAB2, A8641AFB2F850245, BE17878422F9F464);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_FINALIZE_OFFSET))(this);
		}

		::UnityEngine::GraphicsBuffer_UsageFlags get_usageFlags()
		{
			return ((::UnityEngine::GraphicsBuffer_UsageFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_GET_USAGEFLAGS_OFFSET))(this);
		}

		static ::System::Boolean IsVertexIndexOrCopyOnly(::UnityEngine::GraphicsBuffer_Target A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::UnityEngine::GraphicsBuffer_Target))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_ISVERTEXINDEXORCOPYONLY_OFFSET))(A729875DF9D84702);
		}

		static ::System::Void DestroyBuffer(::UnityEngine::GraphicsBuffer* E660328B60F6370A)
		{
			return ((::System::Void(*)(::UnityEngine::GraphicsBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_DESTROYBUFFER_OFFSET))(E660328B60F6370A);
		}

		static ::System::Boolean RequiresCompute(::UnityEngine::GraphicsBuffer_Target A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::UnityEngine::GraphicsBuffer_Target))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_REQUIRESCOMPUTE_OFFSET))(A729875DF9D84702);
		}

		::System::Void InternalSetNativeData(::System::IntPtr AB86B43DFE29D347, ::System::Int32 F266C087DC82B231, ::System::Int32 EA88E5D956D3DAB2, ::System::Int32 A8641AFB2F850245, ::System::Int32 BE17878422F9F464)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_INTERNALSETNATIVEDATA_OFFSET))(this, AB86B43DFE29D347, F266C087DC82B231, EA88E5D956D3DAB2, A8641AFB2F850245, BE17878422F9F464);
		}

		::UnityEngine::GraphicsBuffer_UsageFlags GetUsageFlags()
		{
			return ((::UnityEngine::GraphicsBuffer_UsageFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_GETUSAGEFLAGS_OFFSET))(this);
		}

		::System::Int32 get_stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_GET_STRIDE_OFFSET))(this);
		}

		::System::Void SetData_1(::System::Array* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_SETDATA_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_DISPOSE_1_OFFSET))(this);
		}

		::System::Void InternalInitialization(::UnityEngine::GraphicsBuffer_Target A729875DF9D84702, ::UnityEngine::GraphicsBuffer_UsageFlags FFF8EF8E5B958763, ::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GraphicsBuffer_Target, ::UnityEngine::GraphicsBuffer_UsageFlags, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICSBUFFER_INTERNALINITIALIZATION_OFFSET))(this, A729875DF9D84702, FFF8EF8E5B958763, A8641AFB2F850245, B6B4E1B47EED2F9D);
		}
	};
}
