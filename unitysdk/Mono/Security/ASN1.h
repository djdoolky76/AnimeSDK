#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }

#define MONO_SECURITY_ASN1_ADD_OFFSET UNITYSDK_OFFSET(0x14189BF0)
#define MONO_SECURITY_ASN1_DECODETLV_OFFSET UNITYSDK_OFFSET(0x14189D70)
#define MONO_SECURITY_ASN1_DECODE_OFFSET UNITYSDK_OFFSET(0x14189C50)
#define MONO_SECURITY_ASN1_GETBYTES_OFFSET UNITYSDK_OFFSET(0x14189E70)
#define MONO_SECURITY_ASN1_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14189BD0)
#define MONO_SECURITY_ASN1_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14189B40)
#define MONO_SECURITY_ASN1_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14189740)
#define MONO_SECURITY_ASN1__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14189BC0)
#define MONO_SECURITY_ASN1__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1418A5E0)
#define MONO_SECURITY_ASN1__CTOR_OFFSET UNITYSDK_OFFSET(0x14189BB0)

namespace Mono::Security
{
	inline static constexpr unsigned int ASN1_TypeDefinitionIndex = 41919;

	class ASN1 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* m_aValue; // 0x10
		::System::Collections::ArrayList* elist; // 0x18
		::System::Byte m_nTag; // 0x20

		::System::Void _ctor(::System::Byte AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1__CTOR_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void _ctor_1(::System::Byte AF861BD530DB4C30, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1__CTOR_1_OFFSET))(this, AF861BD530DB4C30, AB86B43DFE29D347);
		}

		::System::Void _ctor_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1__CTOR_2_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1_GET_COUNT_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Value()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1_GET_VALUE_OFFSET))(this);
		}

		::Mono::Security::ASN1* Add(::Mono::Security::ASN1* BDF72E582C135638)
		{
			return ((::Mono::Security::ASN1*(*)(::PVOID, ::Mono::Security::ASN1*))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1_ADD_OFFSET))(this, BDF72E582C135638);
		}

		::System::Void Decode(::Il2CppArray<::System::Byte>* BDF72E582C135638, ::System::Int32& BB2544D84F9013BC, ::System::Int32 ACDE6D7BE209F125)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1_DECODE_OFFSET))(this, BDF72E582C135638, BB2544D84F9013BC, ACDE6D7BE209F125);
		}

		::Il2CppArray<::System::Byte>* GetBytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1_GETBYTES_OFFSET))(this);
		}

		::System::Void DecodeTLV(::Il2CppArray<::System::Byte>* BDF72E582C135638, ::System::Int32& AF78CCBDE604A425, ::System::Byte& AF861BD530DB4C30, ::System::Int32& A766843D968F3F74, ::Il2CppArray<::System::Byte>*& EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Byte&, ::System::Int32&, ::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + MONO_SECURITY_ASN1_DECODETLV_OFFSET))(this, BDF72E582C135638, AF78CCBDE604A425, AF861BD530DB4C30, A766843D968F3F74, EE7BAD7D08F5004D);
		}
	};
}
