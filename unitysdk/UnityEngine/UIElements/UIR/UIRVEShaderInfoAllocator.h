#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BMPAlloc.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BitmapAllocator32.h"
#include "unitysdk/UnityEngine/UIElements/UIR/TextCoreSettings.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Transform3x4.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements::UIR { class BaseShaderInfoStorage; }

#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCCLIPRECT_OFFSET UNITYSDK_OFFSET(0x15234910)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCCOLOR_OFFSET UNITYSDK_OFFSET(0x1522FDC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCOPACITY_OFFSET UNITYSDK_OFFSET(0x152303F0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTEXTCORESETTINGS_OFFSET UNITYSDK_OFFSET(0x15234470)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTOCONSTANTBUFFERINDEX_OFFSET UNITYSDK_OFFSET(0x15270050)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTOTEXELCOORD_OFFSET UNITYSDK_OFFSET(0x1526FFC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTRANSFORM_OFFSET UNITYSDK_OFFSET(0x152341B0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ATLASRECTMATCHESPAGE_OFFSET UNITYSDK_OFFSET(0x15270870)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_CLIPRECTALLOCTOVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x152159F0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_COLORALLOCTOVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x15270A80)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0x1526FD40)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15270BE0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREECLIPRECT_OFFSET UNITYSDK_OFFSET(0x15234A50)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREECOLOR_OFFSET UNITYSDK_OFFSET(0x15235AC0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREEOPACITY_OFFSET UNITYSDK_OFFSET(0x15235A50)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREETEXTCORESETTINGS_OFFSET UNITYSDK_OFFSET(0x152359D0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREETRANSFORM_OFFSET UNITYSDK_OFFSET(0x15235B30)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x152709E0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_CLIPRECTCONSTANTS_OFFSET UNITYSDK_OFFSET(0x152706B0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_PAGEHEIGHT_OFFSET UNITYSDK_OFFSET(0x1526FFB0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_PAGEWIDTH_OFFSET UNITYSDK_OFFSET(0x15270860)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_TRANSFORMCONSTANTS_OFFSET UNITYSDK_OFFSET(0x152709C0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ISSUEPENDINGSTORAGECHANGES_OFFSET UNITYSDK_OFFSET(0x152709A0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_OPACITYALLOCTOVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x152136D0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_REALLYCREATESTORAGE_OFFSET UNITYSDK_OFFSET(0x152700B0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETCLIPRECTVALUE_OFFSET UNITYSDK_OFFSET(0x15230EE0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETCOLORVALUE_OFFSET UNITYSDK_OFFSET(0x1522F250)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETOPACITYVALUE_OFFSET UNITYSDK_OFFSET(0x15230460)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETTEXTCORESETTINGVALUE_OFFSET UNITYSDK_OFFSET(0x152344E0)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETTRANSFORMVALUE_OFFSET UNITYSDK_OFFSET(0x15231530)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_TEXTCORESETTINGSTOVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x15215890)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_TRANSFORMALLOCTOVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x15215730)
#define UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x152706D0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int UIRVEShaderInfoAllocator_TypeDefinitionIndex = 49131;

	struct alignas(8) UIRVEShaderInfoAllocator
	{
		static ::UnityEngine::UIElements::UIR::BMPAlloc* StaticGet_identityTransform()
		{
			return (::UnityEngine::UIElements::UIR::BMPAlloc*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCD88, 1);
		}
		static ::UnityEngine::UIElements::UIR::BMPAlloc* StaticGet_clearColor()
		{
			return (::UnityEngine::UIElements::UIR::BMPAlloc*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCD90, 1);
		}
		static ::UnityEngine::Vector2Int* StaticGet_infiniteClipRectTexel()
		{
			return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCD98, 1);
		}
		static ::UnityEngine::Vector2Int* StaticGet_clearColorTexel()
		{
			return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCDA0, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_infiniteClipRectValue()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCDA8, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_identityTransformRow2Value()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCDB8, 1);
		}
		static ::UnityEngine::UIElements::UIR::BMPAlloc* StaticGet_infiniteClipRect()
		{
			return (::UnityEngine::UIElements::UIR::BMPAlloc*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCDC8, 1);
		}
		static ::UnityEngine::UIElements::UIR::TextCoreSettings* StaticGet_defaultTextCoreSettingsValue()
		{
			return (::UnityEngine::UIElements::UIR::TextCoreSettings*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCDD0, 1);
		}
		static ::UnityEngine::Matrix4x4* StaticGet_identityTransformValue()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE10, 1);
		}
		static ::UnityEngine::UIElements::UIR::BMPAlloc* StaticGet_fullOpacity()
		{
			return (::UnityEngine::UIElements::UIR::BMPAlloc*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE50, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_identityTransformRow0Value()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE58, 1);
		}
		static ::UnityEngine::Vector2Int* StaticGet_defaultTextCoreSettingsTexel()
		{
			return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE68, 1);
		}
		static ::UnityEngine::Vector2Int* StaticGet_fullOpacityTexel()
		{
			return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE70, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_identityTransformRow1Value()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE78, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_clearColorValue()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE88, 1);
		}
		static ::UnityEngine::Vector2Int* StaticGet_identityTransformTexel()
		{
			return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCE98, 1);
		}
		static ::UnityEngine::UIElements::UIR::BMPAlloc* StaticGet_defaultTextCoreSettings()
		{
			return (::UnityEngine::UIElements::UIR::BMPAlloc*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCEA0, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_fullOpacityValue()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UIRVEShaderInfoAllocator_TypeDefinitionIndex)->GetStaticField(0xCEA8, 1);
		}
		::UnityEngine::UIElements::UIR::BaseShaderInfoStorage* m_Storage; // 0x10
		::UnityEngine::UIElements::UIR::BitmapAllocator32 m_TransformAllocator; // 0x18
		::UnityEngine::UIElements::UIR::BitmapAllocator32 m_ClipRectAllocator; // 0x38
		::UnityEngine::UIElements::UIR::BitmapAllocator32 m_OpacityAllocator; // 0x58
		::UnityEngine::UIElements::UIR::BitmapAllocator32 m_ColorAllocator; // 0x78
		::UnityEngine::UIElements::UIR::BitmapAllocator32 m_TextSettingsAllocator; // 0x98
		::System::Boolean m_StorageReallyCreated; // 0xB8
		::System::Boolean m_VertexTexturingEnabled; // 0xB9
		::System::Byte _padding0[0x6];
		::Unity::Collections::NativeArray_1<::UnityEngine::UIElements::UIR::Transform3x4> m_Transforms; // 0xC0
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::Vector4> m_ClipRects; // 0xD0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR__CCTOR_OFFSET))();
		}

		::System::Void Construct()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_CONSTRUCT_OFFSET))(this);
		}

		::System::Void SetTransformValue(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20, ::UnityEngine::Matrix4x4 F8CAF1A177E8F921)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETTRANSFORMVALUE_OFFSET))(this, B72322B7FCB54B20, F8CAF1A177E8F921);
		}

		static ::UnityEngine::Vector2Int AllocToTexelCoord(::UnityEngine::UIElements::UIR::BitmapAllocator32& FD85DF51F22AC2D2, ::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::UnityEngine::Vector2Int(*)(::UnityEngine::UIElements::UIR::BitmapAllocator32&, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTOTEXELCOORD_OFFSET))(FD85DF51F22AC2D2, B72322B7FCB54B20);
		}

		::UnityEngine::UIElements::UIR::BMPAlloc AllocColor()
		{
			return ((::UnityEngine::UIElements::UIR::BMPAlloc(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCCOLOR_OFFSET))(this);
		}

		::Unity::Collections::NativeSlice_1<::UnityEngine::Vector4> get_clipRectConstants()
		{
			return ((::Unity::Collections::NativeSlice_1<::UnityEngine::Vector4>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_CLIPRECTCONSTANTS_OFFSET))(this);
		}

		static ::System::Int32 get_pageHeight()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_PAGEHEIGHT_OFFSET))();
		}

		::UnityEngine::UIElements::UIR::BMPAlloc AllocTextCoreSettings(::UnityEngine::UIElements::UIR::TextCoreSettings A2EE92131F221271)
		{
			return ((::UnityEngine::UIElements::UIR::BMPAlloc(*)(::PVOID, ::UnityEngine::UIElements::UIR::TextCoreSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTEXTCORESETTINGS_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void SetTextCoreSettingValue(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20, ::UnityEngine::UIElements::UIR::TextCoreSettings A2EE92131F221271, ::System::Boolean BFD946048D37EAA6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc, ::UnityEngine::UIElements::UIR::TextCoreSettings, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETTEXTCORESETTINGVALUE_OFFSET))(this, B72322B7FCB54B20, A2EE92131F221271, BFD946048D37EAA6);
		}

		::System::Void FreeOpacity(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREEOPACITY_OFFSET))(this, B72322B7FCB54B20);
		}

		::UnityEngine::UIElements::UIR::BMPAlloc AllocClipRect()
		{
			return ((::UnityEngine::UIElements::UIR::BMPAlloc(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCCLIPRECT_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::BMPAlloc AllocOpacity()
		{
			return ((::UnityEngine::UIElements::UIR::BMPAlloc(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCOPACITY_OFFSET))(this);
		}

		::System::Void ReallyCreateStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_REALLYCREATESTORAGE_OFFSET))(this);
		}

		::System::Void IssuePendingStorageChanges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ISSUEPENDINGSTORAGECHANGES_OFFSET))(this);
		}

		::UnityEngine::Color32 OpacityAllocToVertexData(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_OPACITYALLOCTOVERTEXDATA_OFFSET))(this, B72322B7FCB54B20);
		}

		::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::Transform3x4> get_transformConstants()
		{
			return ((::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::Transform3x4>(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_TRANSFORMCONSTANTS_OFFSET))(this);
		}

		static ::System::Int32 get_pageWidth()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_PAGEWIDTH_OFFSET))();
		}

		::System::Void FreeTextCoreSettings(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREETEXTCORESETTINGS_OFFSET))(this, B72322B7FCB54B20);
		}

		::UnityEngine::Texture* get_atlas()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_GET_ATLAS_OFFSET))(this);
		}

		::System::Void SetOpacityValue(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20, ::System::Single B7F5BE3E4DC01D59)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETOPACITYVALUE_OFFSET))(this, B72322B7FCB54B20, B7F5BE3E4DC01D59);
		}

		::System::Void FreeClipRect(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREECLIPRECT_OFFSET))(this, B72322B7FCB54B20);
		}

		::UnityEngine::Color32 ClipRectAllocToVertexData(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_CLIPRECTALLOCTOVERTEXDATA_OFFSET))(this, B72322B7FCB54B20);
		}

		::UnityEngine::Color32 TransformAllocToVertexData(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_TRANSFORMALLOCTOVERTEXDATA_OFFSET))(this, B72322B7FCB54B20);
		}

		::UnityEngine::Color32 ColorAllocToVertexData(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_COLORALLOCTOVERTEXDATA_OFFSET))(this, B72322B7FCB54B20);
		}

		static ::System::Int32 AllocToConstantBufferIndex(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTOCONSTANTBUFFERINDEX_OFFSET))(B72322B7FCB54B20);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_DISPOSE_OFFSET))(this);
		}

		::System::Void FreeTransform(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREETRANSFORM_OFFSET))(this, B72322B7FCB54B20);
		}

		::System::Void FreeColor(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_FREECOLOR_OFFSET))(this, B72322B7FCB54B20);
		}

		static ::System::Boolean AtlasRectMatchesPage(::UnityEngine::UIElements::UIR::BitmapAllocator32& FD85DF51F22AC2D2, ::UnityEngine::UIElements::UIR::BMPAlloc BB4E10D949345625, ::UnityEngine::RectInt F19AD2B43098B4D2)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::UIR::BitmapAllocator32&, ::UnityEngine::UIElements::UIR::BMPAlloc, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ATLASRECTMATCHESPAGE_OFFSET))(FD85DF51F22AC2D2, BB4E10D949345625, F19AD2B43098B4D2);
		}

		::UnityEngine::UIElements::UIR::BMPAlloc AllocTransform()
		{
			return ((::UnityEngine::UIElements::UIR::BMPAlloc(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_ALLOCTRANSFORM_OFFSET))(this);
		}

		::System::Void SetClipRectValue(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20, ::UnityEngine::Vector4 E19A0112E70F3E17)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETCLIPRECTVALUE_OFFSET))(this, B72322B7FCB54B20, E19A0112E70F3E17);
		}

		::System::Void SetColorValue(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Boolean BFD946048D37EAA6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc, ::UnityEngine::Color, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_SETCOLORVALUE_OFFSET))(this, B72322B7FCB54B20, E82EDB15B6C516A7, BFD946048D37EAA6);
		}

		::UnityEngine::Color32 TextCoreSettingsToVertexData(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::UnityEngine::Color32(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UIRVESHADERINFOALLOCATOR_TEXTCORESETTINGSTOVERTEXDATA_OFFSET))(this, B72322B7FCB54B20);
		}
	};
}
