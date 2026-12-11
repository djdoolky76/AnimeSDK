#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Decimal.h"

namespace System { class String; }

#define SYSTEM_XML_BINXMLSQLDECIMAL_CHFROMDIGIT_OFFSET UNITYSDK_OFFSET(0x148D6910)
#define SYSTEM_XML_BINXMLSQLDECIMAL_GET_ISPOSITIVE_OFFSET UNITYSDK_OFFSET(0x148D6920)
#define SYSTEM_XML_BINXMLSQLDECIMAL_MPDIV1_OFFSET UNITYSDK_OFFSET(0x148D67C0)
#define SYSTEM_XML_BINXMLSQLDECIMAL_MPNORMALIZE_OFFSET UNITYSDK_OFFSET(0x148D6930)
#define SYSTEM_XML_BINXMLSQLDECIMAL_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x148D6AF0)
#define SYSTEM_XML_BINXMLSQLDECIMAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x148D6C20)
#define SYSTEM_XML_BINXMLSQLDECIMAL_TRIMTRAILINGZEROS_OFFSET UNITYSDK_OFFSET(0x148D6590)
#define SYSTEM_XML_BINXMLSQLDECIMAL_UINTFROMBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x148D64E0)
#define SYSTEM_XML_BINXMLSQLDECIMAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x148D6980)
#define SYSTEM_XML_BINXMLSQLDECIMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x148D6240)

namespace System::Xml
{
	inline static constexpr unsigned int BinXmlSqlDecimal_TypeDefinitionIndex = 50989;

	struct alignas(4) BinXmlSqlDecimal
	{
		static ::Il2CppArray<::System::UInt32>** StaticGet_x_rgulShiftBase()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0x26608, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_rgCLenFromPrec()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0x26610, 2);
		}
		static ::System::UInt64* StaticGet_x_ulInt32Base()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA568, 1);
		}
		static ::System::UInt64* StaticGet_x_llMax()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA570, 1);
		}
		static ::System::UInt64* StaticGet_x_ulInt32BaseForMod()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA578, 1);
		}
		static ::System::Int64* StaticGet_x_lInt32Base()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA580, 1);
		}
		static ::System::Double* StaticGet_DUINT_BASE2()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA588, 1);
		}
		static ::System::Double* StaticGet_DUINT_BASE()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA590, 1);
		}
		static ::System::Int32* StaticGet_x_cNumeMax()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA598, 1);
		}
		static ::System::Byte* StaticGet_NUMERIC_MAX_PRECISION()
		{
			return (::System::Byte*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA59C, 1);
		}
		static ::System::Byte* StaticGet_MaxPrecision()
		{
			return (::System::Byte*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA59D, 1);
		}
		static ::System::Byte* StaticGet_MaxScale()
		{
			return (::System::Byte*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA59E, 1);
		}
		static ::System::Double* StaticGet_DUINT_BASE3()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(BinXmlSqlDecimal_TypeDefinitionIndex)->GetStaticField(0xA5A0, 1);
		}
		::System::Byte m_bLen; // 0x10
		::System::Byte m_bPrec; // 0x11
		::System::Byte m_bScale; // 0x12
		::System::Byte m_bSign; // 0x13
		::System::UInt32 m_data1; // 0x14
		::System::UInt32 m_data2; // 0x18
		::System::UInt32 m_data3; // 0x1C
		::System::UInt32 m_data4; // 0x20

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Boolean A454230A2BBA7AC9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL__CTOR_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A454230A2BBA7AC9);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL__CCTOR_OFFSET))();
		}

		::System::Void TrimTrailingZeros()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_TRIMTRAILINGZEROS_OFFSET))(this);
		}

		static ::System::Char ChFromDigit(::System::UInt32 B90FBDEB68B665F1)
		{
			return ((::System::Char(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_CHFROMDIGIT_OFFSET))(B90FBDEB68B665F1);
		}

		::System::Boolean get_IsPositive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_GET_ISPOSITIVE_OFFSET))(this);
		}

		static ::System::UInt32 UIntFromByteArray(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_UINTFROMBYTEARRAY_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405);
		}

		static ::System::Void MpNormalize(::Il2CppArray<::System::UInt32>* F69E31E0CFE29350, ::System::Int32& B3704CAF0E8707C2)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_MPNORMALIZE_OFFSET))(F69E31E0CFE29350, B3704CAF0E8707C2);
		}

		::System::Decimal ToDecimal()
		{
			return ((::System::Decimal(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_TODECIMAL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_TOSTRING_OFFSET))(this);
		}

		static ::System::Void MpDiv1(::Il2CppArray<::System::UInt32>* F69E31E0CFE29350, ::System::Int32& B3704CAF0E8707C2, ::System::UInt32 B5D2E53584C48D4D, ::System::UInt32& F3F877D17283CC5B)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32&, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINXMLSQLDECIMAL_MPDIV1_OFFSET))(F69E31E0CFE29350, B3704CAF0E8707C2, B5D2E53584C48D4D, F3F877D17283CC5B);
		}
	};
}
