#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"

namespace NapFire::Diagnostics { class PerformanceTextureInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDBUFFER_OFFSET UNITYSDK_OFFSET(0x1D733D40)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDMANAGEDPAYLOAD_OFFSET UNITYSDK_OFFSET(0x1D733BA0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDOBJECT_OFFSET UNITYSDK_OFFSET(0x1D733BB0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D733E00)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDTRANSIENT_OFFSET UNITYSDK_OFFSET(0x1D7346A0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ESTIMATETEXTUREBYTES_OFFSET UNITYSDK_OFFSET(0x1D734470)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_BUFFERBYTES_OFFSET UNITYSDK_OFFSET(0x1D733AE0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_BUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D733AC0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_KNOWNMANAGEDPAYLOADBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B60)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_PERSISTENTTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x1D733750)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_TEXTUREGPUBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B00)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_TRANSIENTTEXTUREBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B20)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_TRANSIENTTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x1D733B80)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_UNITYOBJECTBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B40)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_BUFFERBYTES_OFFSET UNITYSDK_OFFSET(0x1D733AF0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_BUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D733AD0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_KNOWNMANAGEDPAYLOADBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B70)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_TEXTUREGPUBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B10)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_TRANSIENTTEXTUREBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B30)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_TRANSIENTTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x1D733B90)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_UNITYOBJECTBYTES_OFFSET UNITYSDK_OFFSET(0x1D733B50)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x1D733960)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceResources_TypeDefinitionIndex = 18191;

	class PerformanceResources : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::NapFire::Diagnostics::PerformanceTextureInfo*>* Textures; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Int32>* objectIds; // 0x18
		::System::Collections::Generic::HashSet_1<::System::Int32>* textureIds; // 0x20
		::System::Collections::Generic::HashSet_1<::UnityEngine::ComputeBuffer*>* buffers; // 0x28
		::System::Int64 _TextureGpuBytes_k__BackingField; // 0x30
		::System::Int32 _TransientTextureCount_k__BackingField; // 0x38
		::System::Byte _padding0[0x4];
		::System::Int64 _TransientTextureBytes_k__BackingField; // 0x40
		::System::Int64 _BufferBytes_k__BackingField; // 0x48
		::System::Int64 _UnityObjectBytes_k__BackingField; // 0x50
		::System::Int64 _KnownManagedPayloadBytes_k__BackingField; // 0x58
		::System::Boolean lightweight; // 0x60
		::System::Byte _padding1[0x3];
		::System::Int32 _BufferCount_k__BackingField; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES__CTOR_OFFSET))(this);
		}

		::System::Int32 get_BufferCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_BUFFERCOUNT_OFFSET))(this);
		}

		::System::Void set_BufferCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_BUFFERCOUNT_OFFSET))(this, value);
		}

		::System::Int64 get_BufferBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_BUFFERBYTES_OFFSET))(this);
		}

		::System::Void set_BufferBytes(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_BUFFERBYTES_OFFSET))(this, value);
		}

		::System::Int64 get_TextureGpuBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_TEXTUREGPUBYTES_OFFSET))(this);
		}

		::System::Void set_TextureGpuBytes(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_TEXTUREGPUBYTES_OFFSET))(this, value);
		}

		::System::Int64 get_TransientTextureBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_TRANSIENTTEXTUREBYTES_OFFSET))(this);
		}

		::System::Void set_TransientTextureBytes(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_TRANSIENTTEXTUREBYTES_OFFSET))(this, value);
		}

		::System::Int64 get_UnityObjectBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_UNITYOBJECTBYTES_OFFSET))(this);
		}

		::System::Void set_UnityObjectBytes(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_UNITYOBJECTBYTES_OFFSET))(this, value);
		}

		::System::Int64 get_KnownManagedPayloadBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_KNOWNMANAGEDPAYLOADBYTES_OFFSET))(this);
		}

		::System::Void set_KnownManagedPayloadBytes(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_KNOWNMANAGEDPAYLOADBYTES_OFFSET))(this, value);
		}

		::System::Int32 get_PersistentTextureCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_PERSISTENTTEXTURECOUNT_OFFSET))(this);
		}

		::System::Int32 get_TransientTextureCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_GET_TRANSIENTTEXTURECOUNT_OFFSET))(this);
		}

		::System::Void set_TransientTextureCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_SET_TRANSIENTTEXTURECOUNT_OFFSET))(this, value);
		}

		::System::Void AddManagedPayload(::System::Int64 bytes)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDMANAGEDPAYLOAD_OFFSET))(this, bytes);
		}

		::System::Void AddObject(::UnityEngine::Object* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDOBJECT_OFFSET))(this, value);
		}

		::System::Void AddBuffer(::UnityEngine::ComputeBuffer* buffer)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDBUFFER_OFFSET))(this, buffer);
		}

		::System::Void AddTexture(::UnityEngine::Texture* texture, ::System::String* owner, ::System::String* kind)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDTEXTURE_OFFSET))(this, texture, owner, kind);
		}

		::System::Void AddTransient(::NapFire::Diagnostics::PerformanceTextureInfo* info)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceTextureInfo*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ADDTRANSIENT_OFFSET))(this, info);
		}

		static ::System::Int64 EstimateTextureBytes(::System::Int32 width, ::System::Int32 height, ::System::Int32 depth, ::UnityEngine::Experimental::Rendering::GraphicsFormat format, ::System::Int32 mips, ::System::Boolean volume)
		{
			return ((::System::Int64(*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCERESOURCES_ESTIMATETEXTUREBYTES_OFFSET))(width, height, depth, format, mips, volume);
		}
	};
}
