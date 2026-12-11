#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/Ray2D.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/MomentDeleteArgs.h"
#include "unitysdk/miHoYo/HYG/MomentReadArgs.h"

namespace System { class Type; }
namespace XLua { class ObjectTranslator; }

#define XLUA_COPYBYVALUE_ISSTRUCT_OFFSET UNITYSDK_OFFSET(0x8918240)
#define XLUA_COPYBYVALUE_PACK_10_OFFSET UNITYSDK_OFFSET(0x8914790)
#define XLUA_COPYBYVALUE_PACK_11_OFFSET UNITYSDK_OFFSET(0x89176F0)
#define XLUA_COPYBYVALUE_PACK_12_OFFSET UNITYSDK_OFFSET(0x8915460)
#define XLUA_COPYBYVALUE_PACK_13_OFFSET UNITYSDK_OFFSET(0x89155B0)
#define XLUA_COPYBYVALUE_PACK_14_OFFSET UNITYSDK_OFFSET(0x8918310)
#define XLUA_COPYBYVALUE_PACK_15_OFFSET UNITYSDK_OFFSET(0x8918880)
#define XLUA_COPYBYVALUE_PACK_16_OFFSET UNITYSDK_OFFSET(0x8917400)
#define XLUA_COPYBYVALUE_PACK_17_OFFSET UNITYSDK_OFFSET(0x8919590)
#define XLUA_COPYBYVALUE_PACK_18_OFFSET UNITYSDK_OFFSET(0x8919750)
#define XLUA_COPYBYVALUE_PACK_19_OFFSET UNITYSDK_OFFSET(0x891A0B0)
#define XLUA_COPYBYVALUE_PACK_1_OFFSET UNITYSDK_OFFSET(0x8914B50)
#define XLUA_COPYBYVALUE_PACK_20_OFFSET UNITYSDK_OFFSET(0x891A480)
#define XLUA_COPYBYVALUE_PACK_2_OFFSET UNITYSDK_OFFSET(0x8915120)
#define XLUA_COPYBYVALUE_PACK_3_OFFSET UNITYSDK_OFFSET(0x8915700)
#define XLUA_COPYBYVALUE_PACK_4_OFFSET UNITYSDK_OFFSET(0x89163A0)
#define XLUA_COPYBYVALUE_PACK_5_OFFSET UNITYSDK_OFFSET(0x89164F0)
#define XLUA_COPYBYVALUE_PACK_6_OFFSET UNITYSDK_OFFSET(0x8916990)
#define XLUA_COPYBYVALUE_PACK_7_OFFSET UNITYSDK_OFFSET(0x8916AE0)
#define XLUA_COPYBYVALUE_PACK_8_OFFSET UNITYSDK_OFFSET(0x8917030)
#define XLUA_COPYBYVALUE_PACK_9_OFFSET UNITYSDK_OFFSET(0x89175A0)
#define XLUA_COPYBYVALUE_PACK_OFFSET UNITYSDK_OFFSET(0x89143F0)
#define XLUA_COPYBYVALUE_UNPACK_10_OFFSET UNITYSDK_OFFSET(0x8916E20)
#define XLUA_COPYBYVALUE_UNPACK_11_OFFSET UNITYSDK_OFFSET(0x89178B0)
#define XLUA_COPYBYVALUE_UNPACK_12_OFFSET UNITYSDK_OFFSET(0x8915E20)
#define XLUA_COPYBYVALUE_UNPACK_13_OFFSET UNITYSDK_OFFSET(0x8917A00)
#define XLUA_COPYBYVALUE_UNPACK_14_OFFSET UNITYSDK_OFFSET(0x8917BB0)
#define XLUA_COPYBYVALUE_UNPACK_15_OFFSET UNITYSDK_OFFSET(0x8917DF0)
#define XLUA_COPYBYVALUE_UNPACK_16_OFFSET UNITYSDK_OFFSET(0x8917F40)
#define XLUA_COPYBYVALUE_UNPACK_17_OFFSET UNITYSDK_OFFSET(0x89180F0)
#define XLUA_COPYBYVALUE_UNPACK_18_OFFSET UNITYSDK_OFFSET(0x8918460)
#define XLUA_COPYBYVALUE_UNPACK_19_OFFSET UNITYSDK_OFFSET(0x89185B0)
#define XLUA_COPYBYVALUE_UNPACK_1_OFFSET UNITYSDK_OFFSET(0x8914D10)
#define XLUA_COPYBYVALUE_UNPACK_20_OFFSET UNITYSDK_OFFSET(0x89189D0)
#define XLUA_COPYBYVALUE_UNPACK_21_OFFSET UNITYSDK_OFFSET(0x8918CD0)
#define XLUA_COPYBYVALUE_UNPACK_22_OFFSET UNITYSDK_OFFSET(0x8918F50)
#define XLUA_COPYBYVALUE_UNPACK_23_OFFSET UNITYSDK_OFFSET(0x8919160)
#define XLUA_COPYBYVALUE_UNPACK_24_OFFSET UNITYSDK_OFFSET(0x8919430)
#define XLUA_COPYBYVALUE_UNPACK_25_OFFSET UNITYSDK_OFFSET(0x89198A0)
#define XLUA_COPYBYVALUE_UNPACK_26_OFFSET UNITYSDK_OFFSET(0x89199F0)
#define XLUA_COPYBYVALUE_UNPACK_27_OFFSET UNITYSDK_OFFSET(0x8919D50)
#define XLUA_COPYBYVALUE_UNPACK_28_OFFSET UNITYSDK_OFFSET(0x89167F0)
#define XLUA_COPYBYVALUE_UNPACK_29_OFFSET UNITYSDK_OFFSET(0x891A5D0)
#define XLUA_COPYBYVALUE_UNPACK_2_OFFSET UNITYSDK_OFFSET(0x8914E70)
#define XLUA_COPYBYVALUE_UNPACK_30_OFFSET UNITYSDK_OFFSET(0x891A8A0)
#define XLUA_COPYBYVALUE_UNPACK_3_OFFSET UNITYSDK_OFFSET(0x8914FC0)
#define XLUA_COPYBYVALUE_UNPACK_4_OFFSET UNITYSDK_OFFSET(0x8915850)
#define XLUA_COPYBYVALUE_UNPACK_5_OFFSET UNITYSDK_OFFSET(0x8915B10)
#define XLUA_COPYBYVALUE_UNPACK_6_OFFSET UNITYSDK_OFFSET(0x8915CC0)
#define XLUA_COPYBYVALUE_UNPACK_7_OFFSET UNITYSDK_OFFSET(0x8915FA0)
#define XLUA_COPYBYVALUE_UNPACK_8_OFFSET UNITYSDK_OFFSET(0x8916240)
#define XLUA_COPYBYVALUE_UNPACK_9_OFFSET UNITYSDK_OFFSET(0x8916640)
#define XLUA_COPYBYVALUE_UNPACK_OFFSET UNITYSDK_OFFSET(0x8914910)

namespace XLua
{
	inline static constexpr unsigned int CopyByValue_TypeDefinitionIndex = 19729;

	class CopyByValue : public ::System::Object
	{
	public:
		static ::System::Boolean Pack(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Ray2D AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Ray2D))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::miHoYo::HYG::MomentDeleteArgs& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::miHoYo::HYG::MomentDeleteArgs&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean Pack_1(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Color AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_1_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_1(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::UInt64& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::UInt64&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_1_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_2(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Int32& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_2_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_3(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::UInt32& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::UInt32&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_3_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_2(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::miHoYo::HYG::MomentReadArgs AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::miHoYo::HYG::MomentReadArgs))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_2_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_3(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::UInt16 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::UInt16))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_3_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_4(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Ray2D& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Ray2D&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_4_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean UnPack_5(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Quaternion& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_5_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_6(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Ray2D& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Ray2D&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_6_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_7(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Bounds& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_7_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean UnPack_8(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::SByte& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::SByte&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_8_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_4(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Decimal AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Decimal))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_4_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_5(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Int64 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_5_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_9(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Ray& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Ray&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_9_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_6(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::SByte AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::SByte))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_6_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_7(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::miHoYo::HYG::MomentDeleteArgs AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::miHoYo::HYG::MomentDeleteArgs))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_7_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_10(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Vector2& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_10_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean Pack_8(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Bounds AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_8_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_9(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Int16 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Int16))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_9_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_10(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Vector2 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_10_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_11(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Vector4 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_11_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_12(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::UInt32 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_12_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_11(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Byte& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Byte&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_11_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_12(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Vector2& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_12_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_13(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::UInt64 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_13_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_13(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Color& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_13_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_14(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::miHoYo::HYG::MomentReadArgs& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::miHoYo::HYG::MomentReadArgs&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_14_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean UnPack_15(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Bounds& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_15_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_16(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Vector4& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_16_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_17(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Int64& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Int64&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_17_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean IsStruct(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_ISSTRUCT_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean Pack_14(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Double AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_14_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_18(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Int16& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Int16&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_18_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_19(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Color& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_19_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean Pack_15(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Byte AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_15_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_20(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Ray& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Ray&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_20_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Void UnPack_21(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Vector3& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_21_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean UnPack_22(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Decimal& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Decimal&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_22_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_16(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Vector3 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_16_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_23(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Quaternion& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_23_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean UnPack_24(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::UInt16& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::UInt16&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_24_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_17(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Quaternion AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_17_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_18(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_18_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_25(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Single& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_25_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_26(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::miHoYo::HYG::MomentDeleteArgs& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::miHoYo::HYG::MomentDeleteArgs&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_26_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_27(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::miHoYo::HYG::MomentReadArgs& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::miHoYo::HYG::MomentReadArgs&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_27_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean UnPack_28(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Vector3& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_28_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_19(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Ray AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_19_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Boolean Pack_20(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Single AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_PACK_20_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}

		static ::System::Void UnPack_29(::XLua::ObjectTranslator* E805061A399E049D, ::System::IntPtr BD49DF749F26F80C, ::System::Int32 B3851F917B499A71, ::UnityEngine::Vector4& B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::XLua::ObjectTranslator*, ::System::IntPtr, ::System::Int32, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_29_OFFSET))(E805061A399E049D, BD49DF749F26F80C, B3851F917B499A71, B46EDD121193FFAE);
		}

		static ::System::Boolean UnPack_30(::System::IntPtr F6F6A822F170440B, ::System::Int32 A9B543FB0CE9D405, ::System::Double& AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::System::IntPtr, ::System::Int32, ::System::Double&))((::PBYTE)hIl2Cpp + XLUA_COPYBYVALUE_UNPACK_30_OFFSET))(F6F6A822F170440B, A9B543FB0CE9D405, AFE21B5EA2CE9E97);
		}
	};
}
