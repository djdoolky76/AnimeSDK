#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/SimpleBits_BitOpt.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SIMPLEBITS_ANDALL0_OFFSET UNITYSDK_OFFSET(0x6C9EAC0)
#define MIHOYO_SIMPLEBITS_ANDALL1_OFFSET UNITYSDK_OFFSET(0x6C9F9D0)
#define MIHOYO_SIMPLEBITS_AND_OFFSET UNITYSDK_OFFSET(0x6C9EE10)
#define MIHOYO_SIMPLEBITS_BITOPEQUAL_OFFSET UNITYSDK_OFFSET(0x6C9F320)
#define MIHOYO_SIMPLEBITS_BITOP_1_OFFSET UNITYSDK_OFFSET(0x6C9E600)
#define MIHOYO_SIMPLEBITS_BITOP_OFFSET UNITYSDK_OFFSET(0x6C9E0D0)
#define MIHOYO_SIMPLEBITS_CHECK_OFFSET UNITYSDK_OFFSET(0x6C9F270)
#define MIHOYO_SIMPLEBITS_EMPTYBITSOFLENGTH_OFFSET UNITYSDK_OFFSET(0x6C9EB70)
#define MIHOYO_SIMPLEBITS_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6C9E010)
#define MIHOYO_SIMPLEBITS_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x6C9EFC0)
#define MIHOYO_SIMPLEBITS_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x6C9F860)
#define MIHOYO_SIMPLEBITS_HASALL_OFFSET UNITYSDK_OFFSET(0x6C9F920)
#define MIHOYO_SIMPLEBITS_HASANY_OFFSET UNITYSDK_OFFSET(0x6C9F7A0)
#define MIHOYO_SIMPLEBITS_HASNOTALL_OFFSET UNITYSDK_OFFSET(0x6C9F870)
#define MIHOYO_SIMPLEBITS_NOT_OFFSET UNITYSDK_OFFSET(0x6C9FB30)
#define MIHOYO_SIMPLEBITS_OPT_OFFSET UNITYSDK_OFFSET(0x6C9DEE0)
#define MIHOYO_SIMPLEBITS_ORALL0_OFFSET UNITYSDK_OFFSET(0x6C9E550)
#define MIHOYO_SIMPLEBITS_ORALL1_OFFSET UNITYSDK_OFFSET(0x6C9FA80)
#define MIHOYO_SIMPLEBITS_OR_OFFSET UNITYSDK_OFFSET(0x6C9E020)
#define MIHOYO_SIMPLEBITS_SETALL_OFFSET UNITYSDK_OFFSET(0x6C9EEC0)
#define MIHOYO_SIMPLEBITS_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x6C9E460)
#define MIHOYO_SIMPLEBITS_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x6C9F1A0)
#define MIHOYO_SIMPLEBITS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C9F630)
#define MIHOYO_SIMPLEBITS_XORALL0_OFFSET UNITYSDK_OFFSET(0x6C9F0F0)
#define MIHOYO_SIMPLEBITS_XORALL1_OFFSET UNITYSDK_OFFSET(0x6C9F1B0)
#define MIHOYO_SIMPLEBITS_XOR_OFFSET UNITYSDK_OFFSET(0x6C9F040)
#define MIHOYO_SIMPLEBITS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C9ED90)
#define MIHOYO_SIMPLEBITS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C9ED10)
#define MIHOYO_SIMPLEBITS__CTOR_OFFSET UNITYSDK_OFFSET(0x6C9E3A0)
#define MIHOYO_SIMPLEBITS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C9F260)

namespace miHoYo
{
	inline static constexpr unsigned int SimpleBits_TypeDefinitionIndex = 34105;

	class SimpleBits : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::SimpleBits*>** StaticGet_EmptyBitsOfLengthDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::SimpleBits*>**)Il2CppClass::FromTypeDefinitionIndex(SimpleBits_TypeDefinitionIndex)->GetStaticField(0x1A5D0, 2);
		}
		static ::miHoYo::SimpleBits** StaticGet_EmptyBits()
		{
			return (::miHoYo::SimpleBits**)Il2CppClass::FromTypeDefinitionIndex(SimpleBits_TypeDefinitionIndex)->GetStaticField(0x1A5D8, 2);
		}
		// static const ::System::Int32 BitsPerInt = 0x20; // 0x0
		::Il2CppArray<::System::Int32>* _data; // 0x10
		::System::Int32 _Length_k__BackingField; // 0x18
		::System::UInt32 configId; // 0x1C

		::System::Void _ctor(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS__CTOR_1_OFFSET))(this, A766843D968F3F74);
		}

		static ::System::Int32 Opt(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0, ::miHoYo::SimpleBits_BitOpt BF9A2017C2C9C7C6)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::miHoYo::SimpleBits_BitOpt))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_OPT_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, BF9A2017C2C9C7C6);
		}

		::Il2CppArray<::System::Int32>* get_Data()
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_GET_DATA_OFFSET))(this);
		}

		::System::Void Or(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_OR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Boolean OrAll0(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_ORALL0_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BitOp(::miHoYo::SimpleBits* EA7DFFDE8620248D, ::miHoYo::SimpleBits_BitOpt BF9A2017C2C9C7C6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::SimpleBits*, ::miHoYo::SimpleBits_BitOpt))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_BITOP_OFFSET))(this, EA7DFFDE8620248D, BF9A2017C2C9C7C6);
		}

		::System::Boolean AndAll0(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_ANDALL0_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::miHoYo::SimpleBits* EmptyBitsOfLength(::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::miHoYo::SimpleBits*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_EMPTYBITSOFLENGTH_OFFSET))(E79DE4D13BA0C0E0);
		}

		::System::Void And(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_AND_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void SetAll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_SETALL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Xor(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_XOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean XorAll0(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_XORALL0_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Length(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean XorAll1(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_XORALL1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean Check(::System::Int32 AA42009FA25CF70C, ::System::Boolean E4F9E1506C5CE8EE)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_CHECK_OFFSET))(AA42009FA25CF70C, E4F9E1506C5CE8EE);
		}

		::System::Boolean BitOp_1(::miHoYo::SimpleBits* EA7DFFDE8620248D, ::miHoYo::SimpleBits_BitOpt BF9A2017C2C9C7C6, ::System::Boolean B0F196AF5A3042C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*, ::miHoYo::SimpleBits_BitOpt, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_BITOP_1_OFFSET))(this, EA7DFFDE8620248D, BF9A2017C2C9C7C6, B0F196AF5A3042C7);
		}

		::System::Boolean BitOpEqual(::miHoYo::SimpleBits* EA7DFFDE8620248D, ::miHoYo::SimpleBits_BitOpt BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*, ::miHoYo::SimpleBits_BitOpt))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_BITOPEQUAL_OFFSET))(this, EA7DFFDE8620248D, BF9A2017C2C9C7C6);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_TOSTRING_OFFSET))(this);
		}

		::System::Boolean HasAny(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_HASANY_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_GET_LENGTH_OFFSET))(this);
		}

		::System::Boolean HasNotAll(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_HASNOTALL_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean HasAll(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_HASALL_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean AndAll1(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_ANDALL1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean OrAll1(::miHoYo::SimpleBits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_ORALL1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Not()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SIMPLEBITS_NOT_OFFSET))(this);
		}
	};
}
