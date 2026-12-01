#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/GenericParameterAttributes.h"
#include "unitysdk/System/Reflection/MemberInfo.h"
#include "unitysdk/System/Reflection/MemberTypes.h"
#include "unitysdk/System/Reflection/TypeAttributes.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
#include "unitysdk/System/TypeCode.h"
#include "unitysdk/System/Reflection/InterfaceMapping.h"
#include "unitysdk/System/Reflection/ParameterModifier.h"
#include "unitysdk/System/Guid.h"

namespace System { class Array; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class AssemblyName; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class EventInfo; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberFilter; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }
namespace System::Reflection { class TypeFilter; }
namespace System::Runtime::InteropServices { class StructLayoutAttribute; }

#define SYSTEM_TYPE_METHOD_0_OFFSET UNITYSDK_OFFSET(0x1EE2B7B0)
#define SYSTEM_TYPE_METHOD_100_100_OFFSET UNITYSDK_OFFSET(0x1EE2E260)
#define SYSTEM_TYPE_METHOD_101_101_OFFSET UNITYSDK_OFFSET(0x1EE2E280)
#define SYSTEM_TYPE_METHOD_102_102_OFFSET UNITYSDK_OFFSET(0x1EE2E2A0)
#define SYSTEM_TYPE_METHOD_103_103_OFFSET UNITYSDK_OFFSET(0x1EE2E2C0)
#define SYSTEM_TYPE_METHOD_104_104_OFFSET UNITYSDK_OFFSET(0x1EE2E2E0)
#define SYSTEM_TYPE_METHOD_105_105_OFFSET UNITYSDK_OFFSET(0x1EE2E300)
#define SYSTEM_TYPE_METHOD_106_106_OFFSET UNITYSDK_OFFSET(0x1EE1F260)
#define SYSTEM_TYPE_METHOD_107_107_OFFSET UNITYSDK_OFFSET(0x1EE24B10)
#define SYSTEM_TYPE_METHOD_108_108_OFFSET UNITYSDK_OFFSET(0x1EE25560)
#define SYSTEM_TYPE_METHOD_109_109_OFFSET UNITYSDK_OFFSET(0x1EE2E340)
#define SYSTEM_TYPE_METHOD_10_10_OFFSET UNITYSDK_OFFSET(0x1EE2B910)
#define SYSTEM_TYPE_METHOD_110_110_OFFSET UNITYSDK_OFFSET(0x1EE2E360)
#define SYSTEM_TYPE_METHOD_111_111_OFFSET UNITYSDK_OFFSET(0x1EE2E3D0)
#define SYSTEM_TYPE_METHOD_112_112_OFFSET UNITYSDK_OFFSET(0x1EE2E3F0)
#define SYSTEM_TYPE_METHOD_113_113_OFFSET UNITYSDK_OFFSET(0x1EE2E410)
#define SYSTEM_TYPE_METHOD_114_114_OFFSET UNITYSDK_OFFSET(0x1EE2E4D0)
#define SYSTEM_TYPE_METHOD_115_115_OFFSET UNITYSDK_OFFSET(0x1EE2E4F0)
#define SYSTEM_TYPE_METHOD_116_116_OFFSET UNITYSDK_OFFSET(0x1EE2E520)
#define SYSTEM_TYPE_METHOD_117_117_OFFSET UNITYSDK_OFFSET(0x1EE1AD90)
#define SYSTEM_TYPE_METHOD_118_118_OFFSET UNITYSDK_OFFSET(0x1EE2E550)
#define SYSTEM_TYPE_METHOD_119_119_OFFSET UNITYSDK_OFFSET(0x1EE2E560)
#define SYSTEM_TYPE_METHOD_11_11_OFFSET UNITYSDK_OFFSET(0x1EE2B960)
#define SYSTEM_TYPE_METHOD_120_120_OFFSET UNITYSDK_OFFSET(0x1EE2E570)
#define SYSTEM_TYPE_METHOD_121_121_OFFSET UNITYSDK_OFFSET(0x1EE2E580)
#define SYSTEM_TYPE_METHOD_122_122_OFFSET UNITYSDK_OFFSET(0x1EE2E5D0)
#define SYSTEM_TYPE_METHOD_123_123_OFFSET UNITYSDK_OFFSET(0x1EE2E5E0)
#define SYSTEM_TYPE_METHOD_124_124_OFFSET UNITYSDK_OFFSET(0x1EE2E640)
#define SYSTEM_TYPE_METHOD_125_125_OFFSET UNITYSDK_OFFSET(0x1EE2E760)
#define SYSTEM_TYPE_METHOD_126_126_OFFSET UNITYSDK_OFFSET(0x1EE1A0E0)
#define SYSTEM_TYPE_METHOD_127_127_OFFSET UNITYSDK_OFFSET(0x1EE18CE0)
#define SYSTEM_TYPE_METHOD_128_128_OFFSET UNITYSDK_OFFSET(0x1EE23DC0)
#define SYSTEM_TYPE_METHOD_129_129_OFFSET UNITYSDK_OFFSET(0x1EE2E7F0)
#define SYSTEM_TYPE_METHOD_12_12_OFFSET UNITYSDK_OFFSET(0x1EE2B9B0)
#define SYSTEM_TYPE_METHOD_130_130_OFFSET UNITYSDK_OFFSET(0x1EE2E800)
#define SYSTEM_TYPE_METHOD_131_131_OFFSET UNITYSDK_OFFSET(0x1EE2E810)
#define SYSTEM_TYPE_METHOD_132_132_OFFSET UNITYSDK_OFFSET(0x1EE263B0)
#define SYSTEM_TYPE_METHOD_133_133_OFFSET UNITYSDK_OFFSET(0x1EE2E820)
#define SYSTEM_TYPE_METHOD_134_134_OFFSET UNITYSDK_OFFSET(0x1EE2E830)
#define SYSTEM_TYPE_METHOD_135_135_OFFSET UNITYSDK_OFFSET(0x1EE2E840)
#define SYSTEM_TYPE_METHOD_136_136_OFFSET UNITYSDK_OFFSET(0x1EE2E850)
#define SYSTEM_TYPE_METHOD_13_13_OFFSET UNITYSDK_OFFSET(0x1EE2BA00)
#define SYSTEM_TYPE_METHOD_143_143_OFFSET UNITYSDK_OFFSET(0x1EE2E8C0)
#define SYSTEM_TYPE_METHOD_144_144_OFFSET UNITYSDK_OFFSET(0x1EE2E910)
#define SYSTEM_TYPE_METHOD_145_145_OFFSET UNITYSDK_OFFSET(0x1EE2E960)
#define SYSTEM_TYPE_METHOD_146_146_OFFSET UNITYSDK_OFFSET(0x1EE2E9C0)
#define SYSTEM_TYPE_METHOD_147_147_OFFSET UNITYSDK_OFFSET(0x1EE2EA20)
#define SYSTEM_TYPE_METHOD_148_148_OFFSET UNITYSDK_OFFSET(0x1EE2EA80)
#define SYSTEM_TYPE_METHOD_14_14_OFFSET UNITYSDK_OFFSET(0x1EE2BA50)
#define SYSTEM_TYPE_METHOD_150_150_OFFSET UNITYSDK_OFFSET(0x1EE2EA90)
#define SYSTEM_TYPE_METHOD_151_151_OFFSET UNITYSDK_OFFSET(0x1EE2EAF0)
#define SYSTEM_TYPE_METHOD_152_152_OFFSET UNITYSDK_OFFSET(0x1EE2EB50)
#define SYSTEM_TYPE_METHOD_154_154_OFFSET UNITYSDK_OFFSET(0x1EE23D50)
#define SYSTEM_TYPE_METHOD_155_155_OFFSET UNITYSDK_OFFSET(0x1EE2EBB0)
#define SYSTEM_TYPE_METHOD_156_156_OFFSET UNITYSDK_OFFSET(0x1EE2F200)
#define SYSTEM_TYPE_METHOD_157_157_OFFSET UNITYSDK_OFFSET(0x1EE2F2A0)
#define SYSTEM_TYPE_METHOD_158_158_OFFSET UNITYSDK_OFFSET(0x1EE2EC50)
#define SYSTEM_TYPE_METHOD_159_159_OFFSET UNITYSDK_OFFSET(0x1EE2F2D0)
#define SYSTEM_TYPE_METHOD_15_15_OFFSET UNITYSDK_OFFSET(0x1EE2BAF0)
#define SYSTEM_TYPE_METHOD_160_160_OFFSET UNITYSDK_OFFSET(0x1EE2F3C0)
#define SYSTEM_TYPE_METHOD_161_161_OFFSET UNITYSDK_OFFSET(0x1EE2FC00)
#define SYSTEM_TYPE_METHOD_162_162_OFFSET UNITYSDK_OFFSET(0x1EE2F810)
#define SYSTEM_TYPE_METHOD_163_163_OFFSET UNITYSDK_OFFSET(0x1EE213E0)
#define SYSTEM_TYPE_METHOD_164_164_OFFSET UNITYSDK_OFFSET(0x1EE2FDA0)
#define SYSTEM_TYPE_METHOD_165_165_OFFSET UNITYSDK_OFFSET(0x1EE2FDF0)
#define SYSTEM_TYPE_METHOD_166_166_OFFSET UNITYSDK_OFFSET(0x1EE2FE40)
#define SYSTEM_TYPE_METHOD_167_167_OFFSET UNITYSDK_OFFSET(0x1EE2FE90)
#define SYSTEM_TYPE_METHOD_169_169_OFFSET UNITYSDK_OFFSET(0x1EE2FFC0)
#define SYSTEM_TYPE_METHOD_16_16_OFFSET UNITYSDK_OFFSET(0x1EE2BB90)
#define SYSTEM_TYPE_METHOD_170_170_OFFSET UNITYSDK_OFFSET(0x1EE30010)
#define SYSTEM_TYPE_METHOD_171_171_OFFSET UNITYSDK_OFFSET(0x1EE30050)
#define SYSTEM_TYPE_METHOD_172_172_OFFSET UNITYSDK_OFFSET(0x1EE30420)
#define SYSTEM_TYPE_METHOD_173_173_OFFSET UNITYSDK_OFFSET(0x1EE30360)
#define SYSTEM_TYPE_METHOD_174_174_OFFSET UNITYSDK_OFFSET(0x1EE30430)
#define SYSTEM_TYPE_METHOD_175_175_OFFSET UNITYSDK_OFFSET(0x1EE30450)
#define SYSTEM_TYPE_METHOD_176_176_OFFSET UNITYSDK_OFFSET(0x1EE304A0)
#define SYSTEM_TYPE_METHOD_177_177_OFFSET UNITYSDK_OFFSET(0x1EE304F0)
#define SYSTEM_TYPE_METHOD_178_178_OFFSET UNITYSDK_OFFSET(0x1EE30680)
#define SYSTEM_TYPE_METHOD_179_179_OFFSET UNITYSDK_OFFSET(0x1EE306D0)
#define SYSTEM_TYPE_METHOD_17_17_OFFSET UNITYSDK_OFFSET(0x1EE2BC30)
#define SYSTEM_TYPE_METHOD_180_180_OFFSET UNITYSDK_OFFSET(0x1EE18CD0)
#define SYSTEM_TYPE_METHOD_181_181_OFFSET UNITYSDK_OFFSET(0x1EE19E00)
#define SYSTEM_TYPE_METHOD_182_182_OFFSET UNITYSDK_OFFSET(0x1EE30710)
#define SYSTEM_TYPE_METHOD_183_183_OFFSET UNITYSDK_OFFSET(0x1EE30770)
#define SYSTEM_TYPE_METHOD_184_184_OFFSET UNITYSDK_OFFSET(0x1EE24BE0)
#define SYSTEM_TYPE_METHOD_185_185_OFFSET UNITYSDK_OFFSET(0x1EE307D0)
#define SYSTEM_TYPE_METHOD_186_186_OFFSET UNITYSDK_OFFSET(0x1EE30820)
#define SYSTEM_TYPE_METHOD_187_187_OFFSET UNITYSDK_OFFSET(0x1EE30870)
#define SYSTEM_TYPE_METHOD_188_188_OFFSET UNITYSDK_OFFSET(0x1EE308C0)
#define SYSTEM_TYPE_METHOD_189_189_OFFSET UNITYSDK_OFFSET(0x1EE30910)
#define SYSTEM_TYPE_METHOD_18_18_OFFSET UNITYSDK_OFFSET(0x1EE2BCD0)
#define SYSTEM_TYPE_METHOD_190_190_OFFSET UNITYSDK_OFFSET(0x1EE30960)
#define SYSTEM_TYPE_METHOD_191_191_OFFSET UNITYSDK_OFFSET(0x1EE05FC0)
#define SYSTEM_TYPE_METHOD_192_192_OFFSET UNITYSDK_OFFSET(0x1EE30A90)
#define SYSTEM_TYPE_METHOD_193_193_OFFSET UNITYSDK_OFFSET(0x1EE30970)
#define SYSTEM_TYPE_METHOD_194_194_OFFSET UNITYSDK_OFFSET(0x1EE30AE0)
#define SYSTEM_TYPE_METHOD_195_195_OFFSET UNITYSDK_OFFSET(0x1EE30D50)
#define SYSTEM_TYPE_METHOD_196_196_OFFSET UNITYSDK_OFFSET(0x1EE30D60)
#define SYSTEM_TYPE_METHOD_197_197_OFFSET UNITYSDK_OFFSET(0x1EE30DB0)
#define SYSTEM_TYPE_METHOD_198_198_OFFSET UNITYSDK_OFFSET(0x1EE30DC0)
#define SYSTEM_TYPE_METHOD_199_199_OFFSET UNITYSDK_OFFSET(0x1EE30E10)
#define SYSTEM_TYPE_METHOD_19_19_OFFSET UNITYSDK_OFFSET(0x1EE2BD70)
#define SYSTEM_TYPE_METHOD_1_1_OFFSET UNITYSDK_OFFSET(0x1EE30ED0)
#define SYSTEM_TYPE_METHOD_200_200_OFFSET UNITYSDK_OFFSET(0x1EE30E60)
#define SYSTEM_TYPE_METHOD_201_201_OFFSET UNITYSDK_OFFSET(0x1EE0C390)
#define SYSTEM_TYPE_METHOD_202_202_OFFSET UNITYSDK_OFFSET(0x1EE30EB0)
#define SYSTEM_TYPE_METHOD_20_20_OFFSET UNITYSDK_OFFSET(0x1EE2BE10)
#define SYSTEM_TYPE_METHOD_21_21_OFFSET UNITYSDK_OFFSET(0x1EE2BEB0)
#define SYSTEM_TYPE_METHOD_22_22_OFFSET UNITYSDK_OFFSET(0x1EE260E0)
#define SYSTEM_TYPE_METHOD_23_23_OFFSET UNITYSDK_OFFSET(0x1EE2BF50)
#define SYSTEM_TYPE_METHOD_25_25_OFFSET UNITYSDK_OFFSET(0x1EE1E550)
#define SYSTEM_TYPE_METHOD_26_26_OFFSET UNITYSDK_OFFSET(0x1EE2BFC0)
#define SYSTEM_TYPE_METHOD_28_28_OFFSET UNITYSDK_OFFSET(0x1EE2C030)
#define SYSTEM_TYPE_METHOD_29_29_OFFSET UNITYSDK_OFFSET(0x1EE2C070)
#define SYSTEM_TYPE_METHOD_2_2_OFFSET UNITYSDK_OFFSET(0x1EE2B7C0)
#define SYSTEM_TYPE_METHOD_32_32_OFFSET UNITYSDK_OFFSET(0x1EE2C0A0)
#define SYSTEM_TYPE_METHOD_33_33_OFFSET UNITYSDK_OFFSET(0x1EE2C0F0)
#define SYSTEM_TYPE_METHOD_34_34_OFFSET UNITYSDK_OFFSET(0x1EE2C100)
#define SYSTEM_TYPE_METHOD_38_38_OFFSET UNITYSDK_OFFSET(0x1EE2C1C0)
#define SYSTEM_TYPE_METHOD_3_3_OFFSET UNITYSDK_OFFSET(0x1EE2B7D0)
#define SYSTEM_TYPE_METHOD_40_40_OFFSET UNITYSDK_OFFSET(0x1EE25200)
#define SYSTEM_TYPE_METHOD_41_41_OFFSET UNITYSDK_OFFSET(0x1EE2C220)
#define SYSTEM_TYPE_METHOD_42_42_OFFSET UNITYSDK_OFFSET(0x1EE2C320)
#define SYSTEM_TYPE_METHOD_44_44_OFFSET UNITYSDK_OFFSET(0x1EE2C350)
#define SYSTEM_TYPE_METHOD_46_46_OFFSET UNITYSDK_OFFSET(0x1EE2C370)
#define SYSTEM_TYPE_METHOD_47_47_OFFSET UNITYSDK_OFFSET(0x1EE2C3B0)
#define SYSTEM_TYPE_METHOD_48_48_OFFSET UNITYSDK_OFFSET(0x1EE2C500)
#define SYSTEM_TYPE_METHOD_49_49_OFFSET UNITYSDK_OFFSET(0x1EE2C650)
#define SYSTEM_TYPE_METHOD_4_4_OFFSET UNITYSDK_OFFSET(0x1EE2B7E0)
#define SYSTEM_TYPE_METHOD_50_50_OFFSET UNITYSDK_OFFSET(0x1EE2C790)
#define SYSTEM_TYPE_METHOD_51_51_OFFSET UNITYSDK_OFFSET(0x1EE2C8C0)
#define SYSTEM_TYPE_METHOD_52_52_OFFSET UNITYSDK_OFFSET(0x1EE2C960)
#define SYSTEM_TYPE_METHOD_54_54_OFFSET UNITYSDK_OFFSET(0x1EE2CA00)
#define SYSTEM_TYPE_METHOD_57_57_OFFSET UNITYSDK_OFFSET(0x1EE2CA20)
#define SYSTEM_TYPE_METHOD_58_58_OFFSET UNITYSDK_OFFSET(0x1EE2CA40)
#define SYSTEM_TYPE_METHOD_5_5_OFFSET UNITYSDK_OFFSET(0x1EE2B7F0)
#define SYSTEM_TYPE_METHOD_60_60_OFFSET UNITYSDK_OFFSET(0x1EE2CA60)
#define SYSTEM_TYPE_METHOD_63_63_OFFSET UNITYSDK_OFFSET(0x1EE2CA80)
#define SYSTEM_TYPE_METHOD_64_64_OFFSET UNITYSDK_OFFSET(0x1EE2CCC0)
#define SYSTEM_TYPE_METHOD_66_66_OFFSET UNITYSDK_OFFSET(0x1EE2CCE0)
#define SYSTEM_TYPE_METHOD_68_68_OFFSET UNITYSDK_OFFSET(0x1EE2CD00)
#define SYSTEM_TYPE_METHOD_69_69_OFFSET UNITYSDK_OFFSET(0x1EE2CDF0)
#define SYSTEM_TYPE_METHOD_6_6_OFFSET UNITYSDK_OFFSET(0x1EE2B800)
#define SYSTEM_TYPE_METHOD_70_70_OFFSET UNITYSDK_OFFSET(0x1EE2CEE0)
#define SYSTEM_TYPE_METHOD_71_71_OFFSET UNITYSDK_OFFSET(0x1EE2CF70)
#define SYSTEM_TYPE_METHOD_72_72_OFFSET UNITYSDK_OFFSET(0x1EE2D040)
#define SYSTEM_TYPE_METHOD_73_73_OFFSET UNITYSDK_OFFSET(0x1EE2D110)
#define SYSTEM_TYPE_METHOD_74_74_OFFSET UNITYSDK_OFFSET(0x1EE2D1E0)
#define SYSTEM_TYPE_METHOD_75_75_OFFSET UNITYSDK_OFFSET(0x1EE2D2B0)
#define SYSTEM_TYPE_METHOD_78_78_OFFSET UNITYSDK_OFFSET(0x1EE2D340)
#define SYSTEM_TYPE_METHOD_79_79_OFFSET UNITYSDK_OFFSET(0x1EE2D360)
#define SYSTEM_TYPE_METHOD_7_7_OFFSET UNITYSDK_OFFSET(0x1EE2B840)
#define SYSTEM_TYPE_METHOD_81_81_OFFSET UNITYSDK_OFFSET(0x1EE2D380)
#define SYSTEM_TYPE_METHOD_83_83_OFFSET UNITYSDK_OFFSET(0x1EE22180)
#define SYSTEM_TYPE_METHOD_84_84_OFFSET UNITYSDK_OFFSET(0x1EE2D3A0)
#define SYSTEM_TYPE_METHOD_85_85_OFFSET UNITYSDK_OFFSET(0x1EE2D3D0)
#define SYSTEM_TYPE_METHOD_86_86_OFFSET UNITYSDK_OFFSET(0x1EE2D430)
#define SYSTEM_TYPE_METHOD_88_88_OFFSET UNITYSDK_OFFSET(0x1EE2D450)
#define SYSTEM_TYPE_METHOD_89_89_OFFSET UNITYSDK_OFFSET(0x1EE2D4A0)
#define SYSTEM_TYPE_METHOD_8_8_OFFSET UNITYSDK_OFFSET(0x1EE2B880)
#define SYSTEM_TYPE_METHOD_90_90_OFFSET UNITYSDK_OFFSET(0x1EE23DA0)
#define SYSTEM_TYPE_METHOD_91_91_OFFSET UNITYSDK_OFFSET(0x1EE2E060)
#define SYSTEM_TYPE_METHOD_92_92_OFFSET UNITYSDK_OFFSET(0x1EE2E070)
#define SYSTEM_TYPE_METHOD_93_93_OFFSET UNITYSDK_OFFSET(0x1EE2E0C0)
#define SYSTEM_TYPE_METHOD_94_94_OFFSET UNITYSDK_OFFSET(0x1EE23E20)
#define SYSTEM_TYPE_METHOD_95_95_OFFSET UNITYSDK_OFFSET(0x1EE1AA20)
#define SYSTEM_TYPE_METHOD_96_96_OFFSET UNITYSDK_OFFSET(0x1EE1AA00)
#define SYSTEM_TYPE_METHOD_97_97_OFFSET UNITYSDK_OFFSET(0x1EE2E220)
#define SYSTEM_TYPE_METHOD_98_98_OFFSET UNITYSDK_OFFSET(0x1EE2E240)
#define SYSTEM_TYPE_METHOD_99_99_OFFSET UNITYSDK_OFFSET(0x1EE1AA40)
#define SYSTEM_TYPE_METHOD_9_9_OFFSET UNITYSDK_OFFSET(0x1EE2B8C0)

namespace System
{
	inline static constexpr unsigned int Type_TypeDefinitionIndex = 339;

	class Type : public ::System::Reflection::MemberInfo
	{
	public:
		static ::System::Reflection::MemberFilter** StaticGet_Field_0()
		{
			return (::System::Reflection::MemberFilter**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x5E0);
		}
		static ::System::Reflection::MemberFilter** StaticGet_Field_1()
		{
			return (::System::Reflection::MemberFilter**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x5E8);
		}
		static ::System::Reflection::MemberFilter** StaticGet_Field_2()
		{
			return (::System::Reflection::MemberFilter**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x5F0);
		}
		static ::Il2CppArray<::System::Type*>** StaticGet_Field_3()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x5F8);
		}
		static ::System::Object** StaticGet_Field_4()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x600);
		}
		static ::System::Reflection::Binder** StaticGet_Field_5()
		{
			return (::System::Reflection::Binder**)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x608);
		}
		static ::System::Char* StaticGet_Field_6()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(Type_TypeDefinitionIndex)->GetStaticField(0x140);
		}
		// static const ::System::Reflection::BindingFlags Field_7 = 0x1C; // 0x0
		// static const ::System::Reflection::BindingFlags Field_8 = 0x3E; // 0x0
		::System::RuntimeTypeHandle Field_9; // 0x10

		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_0_OFFSET))(this);
		}

		static ::System::Void Method_1_1()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_1_1_OFFSET))();
		}

		::System::Reflection::MemberTypes Method_2_2()
		{
			return ((::System::Reflection::MemberTypes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_2_2_OFFSET))(this);
		}

		::System::Type* Method_3_3()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_3_3_OFFSET))(this);
		}

		::System::Reflection::MethodBase* Method_4_4()
		{
			return ((::System::Reflection::MethodBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_4_4_OFFSET))(this);
		}

		::System::Type* Method_5_5()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_5_5_OFFSET))(this);
		}

		static ::System::Type* Method_6_6(::System::String* typeName, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* assemblyResolver, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* typeResolver)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_6_6_OFFSET))(typeName, assemblyResolver, typeResolver);
		}

		static ::System::Type* Method_7_7(::System::String* typeName, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* assemblyResolver, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* typeResolver, ::System::Boolean throwOnError)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_7_7_OFFSET))(typeName, assemblyResolver, typeResolver, throwOnError);
		}

		static ::System::Type* Method_8_8(::System::String* typeName, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* assemblyResolver, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* typeResolver, ::System::Boolean throwOnError, ::System::Boolean ignoreCase)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_8_8_OFFSET))(typeName, assemblyResolver, typeResolver, throwOnError, ignoreCase);
		}

		::System::Type* Method_9_9()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_9_9_OFFSET))(this);
		}

		::System::Runtime::InteropServices::StructLayoutAttribute* Method_10_10()
		{
			return ((::System::Runtime::InteropServices::StructLayoutAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_10_10_OFFSET))(this);
		}

		::System::Type* Method_11_11()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_11_11_OFFSET))(this);
		}

		::System::Type* Method_12_12()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_12_12_OFFSET))(this);
		}

		::System::Type* Method_13_13(::System::Int32 rank)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_13_13_OFFSET))(this, rank);
		}

		static ::System::Type* Method_14_14(::System::String* progID)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_14_14_OFFSET))(progID);
		}

		static ::System::Type* Method_15_15(::System::String* progID, ::System::Boolean throwOnError)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_15_15_OFFSET))(progID, throwOnError);
		}

		static ::System::Type* Method_16_16(::System::String* progID, ::System::String* server)
		{
			return ((::System::Type*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_16_16_OFFSET))(progID, server);
		}

		static ::System::Type* Method_17_17(::System::String* progID, ::System::String* server, ::System::Boolean throwOnError)
		{
			return ((::System::Type*(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_17_17_OFFSET))(progID, server, throwOnError);
		}

		static ::System::Type* Method_18_18(::System::Guid clsid)
		{
			return ((::System::Type*(*)(::System::Guid))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_18_18_OFFSET))(clsid);
		}

		static ::System::Type* Method_19_19(::System::Guid clsid, ::System::Boolean throwOnError)
		{
			return ((::System::Type*(*)(::System::Guid, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_19_19_OFFSET))(clsid, throwOnError);
		}

		static ::System::Type* Method_20_20(::System::Guid clsid, ::System::String* server)
		{
			return ((::System::Type*(*)(::System::Guid, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_20_20_OFFSET))(clsid, server);
		}

		static ::System::Type* Method_21_21(::System::Guid clsid, ::System::String* server, ::System::Boolean throwOnError)
		{
			return ((::System::Type*(*)(::System::Guid, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_21_21_OFFSET))(clsid, server, throwOnError);
		}

		static ::System::TypeCode Method_22_22(::System::Type* type)
		{
			return ((::System::TypeCode(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_22_22_OFFSET))(type);
		}

		::System::TypeCode Method_23_23()
		{
			return ((::System::TypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_23_23_OFFSET))(this);
		}

		static ::System::Reflection::Binder* Method_25_25()
		{
			return ((::System::Reflection::Binder*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_25_25_OFFSET))();
		}

		static ::System::Void Method_26_26()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_26_26_OFFSET))();
		}

		::System::Object* Method_28_28(::System::String* name, ::System::Reflection::BindingFlags invokeAttr, ::System::Reflection::Binder* binder, ::System::Object* target, ::Il2CppArray<::System::Object*>* args, ::System::Globalization::CultureInfo* culture)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Object*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_28_28_OFFSET))(this, name, invokeAttr, binder, target, args, culture);
		}

		::System::Object* Method_29_29(::System::String* name, ::System::Reflection::BindingFlags invokeAttr, ::System::Reflection::Binder* binder, ::System::Object* target, ::Il2CppArray<::System::Object*>* args)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Object*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_29_29_OFFSET))(this, name, invokeAttr, binder, target, args);
		}

		::System::RuntimeTypeHandle Method_32_32()
		{
			return ((::System::RuntimeTypeHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_32_32_OFFSET))(this);
		}

		::System::RuntimeTypeHandle Method_33_33()
		{
			return ((::System::RuntimeTypeHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_33_33_OFFSET))(this);
		}

		static ::System::RuntimeTypeHandle Method_34_34(::System::Object* o)
		{
			return ((::System::RuntimeTypeHandle(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_34_34_OFFSET))(o);
		}

		::System::Int32 Method_38_38()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_38_38_OFFSET))(this);
		}

		::System::Reflection::ConstructorInfo* Method_40_40(::System::Reflection::BindingFlags bindingAttr, ::System::Reflection::Binder* binder, ::System::Reflection::CallingConventions callConvention, ::Il2CppArray<::System::Type*>* types, ::Il2CppArray<::System::Reflection::ParameterModifier>* modifiers)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_40_40_OFFSET))(this, bindingAttr, binder, callConvention, types, modifiers);
		}

		::System::Reflection::ConstructorInfo* Method_41_41(::System::Reflection::BindingFlags bindingAttr, ::System::Reflection::Binder* binder, ::Il2CppArray<::System::Type*>* types, ::Il2CppArray<::System::Reflection::ParameterModifier>* modifiers)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_41_41_OFFSET))(this, bindingAttr, binder, types, modifiers);
		}

		::System::Reflection::ConstructorInfo* Method_42_42(::Il2CppArray<::System::Type*>* types)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_42_42_OFFSET))(this, types);
		}

		::Il2CppArray<::System::Reflection::ConstructorInfo*>* Method_44_44()
		{
			return ((::Il2CppArray<::System::Reflection::ConstructorInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_44_44_OFFSET))(this);
		}

		::System::Reflection::ConstructorInfo* Method_46_46()
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_46_46_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* Method_47_47(::System::String* name, ::System::Reflection::BindingFlags bindingAttr, ::System::Reflection::Binder* binder, ::System::Reflection::CallingConventions callConvention, ::Il2CppArray<::System::Type*>* types, ::Il2CppArray<::System::Reflection::ParameterModifier>* modifiers)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_47_47_OFFSET))(this, name, bindingAttr, binder, callConvention, types, modifiers);
		}

		::System::Reflection::MethodInfo* Method_48_48(::System::String* name, ::System::Reflection::BindingFlags bindingAttr, ::System::Reflection::Binder* binder, ::Il2CppArray<::System::Type*>* types, ::Il2CppArray<::System::Reflection::ParameterModifier>* modifiers)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_48_48_OFFSET))(this, name, bindingAttr, binder, types, modifiers);
		}

		::System::Reflection::MethodInfo* Method_49_49(::System::String* name, ::Il2CppArray<::System::Type*>* types, ::Il2CppArray<::System::Reflection::ParameterModifier>* modifiers)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_49_49_OFFSET))(this, name, types, modifiers);
		}

		::System::Reflection::MethodInfo* Method_50_50(::System::String* name, ::Il2CppArray<::System::Type*>* types)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_50_50_OFFSET))(this, name, types);
		}

		::System::Reflection::MethodInfo* Method_51_51(::System::String* name, ::System::Reflection::BindingFlags bindingAttr)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_51_51_OFFSET))(this, name, bindingAttr);
		}

		::System::Reflection::MethodInfo* Method_52_52(::System::String* name)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_52_52_OFFSET))(this, name);
		}

		::Il2CppArray<::System::Reflection::MethodInfo*>* Method_54_54()
		{
			return ((::Il2CppArray<::System::Reflection::MethodInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_54_54_OFFSET))(this);
		}

		::System::Reflection::FieldInfo* Method_57_57(::System::String* name)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_57_57_OFFSET))(this, name);
		}

		::Il2CppArray<::System::Reflection::FieldInfo*>* Method_58_58()
		{
			return ((::Il2CppArray<::System::Reflection::FieldInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_58_58_OFFSET))(this);
		}

		::System::Type* Method_60_60(::System::String* name)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_60_60_OFFSET))(this, name);
		}

		::Il2CppArray<::System::Type*>* Method_63_63(::System::Reflection::TypeFilter* filter, ::System::Object* filterCriteria)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID, ::System::Reflection::TypeFilter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_63_63_OFFSET))(this, filter, filterCriteria);
		}

		::System::Reflection::EventInfo* Method_64_64(::System::String* name)
		{
			return ((::System::Reflection::EventInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_64_64_OFFSET))(this, name);
		}

		::Il2CppArray<::System::Reflection::EventInfo*>* Method_66_66()
		{
			return ((::Il2CppArray<::System::Reflection::EventInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_66_66_OFFSET))(this);
		}

		::System::Reflection::PropertyInfo* Method_68_68(::System::String* name, ::System::Reflection::BindingFlags bindingAttr, ::System::Reflection::Binder* binder, ::System::Type* returnType, ::Il2CppArray<::System::Type*>* types, ::Il2CppArray<::System::Reflection::ParameterModifier>* modifiers)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_68_68_OFFSET))(this, name, bindingAttr, binder, returnType, types, modifiers);
		}

		::System::Reflection::PropertyInfo* Method_69_69(::System::String* name, ::System::Type* returnType, ::Il2CppArray<::System::Type*>* types, ::Il2CppArray<::System::Reflection::ParameterModifier>* modifiers)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_69_69_OFFSET))(this, name, returnType, types, modifiers);
		}

		::System::Reflection::PropertyInfo* Method_70_70(::System::String* name, ::System::Reflection::BindingFlags bindingAttr)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_70_70_OFFSET))(this, name, bindingAttr);
		}

		::System::Reflection::PropertyInfo* Method_71_71(::System::String* name, ::System::Type* returnType, ::Il2CppArray<::System::Type*>* types)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_71_71_OFFSET))(this, name, returnType, types);
		}

		::System::Reflection::PropertyInfo* Method_72_72(::System::String* name, ::Il2CppArray<::System::Type*>* types)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_72_72_OFFSET))(this, name, types);
		}

		::System::Reflection::PropertyInfo* Method_73_73(::System::String* name, ::System::Type* returnType)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_73_73_OFFSET))(this, name, returnType);
		}

		::System::Reflection::PropertyInfo* Method_74_74(::System::String* name, ::System::Reflection::BindingFlags bindingAttr, ::System::Type* returnType)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_74_74_OFFSET))(this, name, bindingAttr, returnType);
		}

		::System::Reflection::PropertyInfo* Method_75_75(::System::String* name)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_75_75_OFFSET))(this, name);
		}

		::Il2CppArray<::System::Reflection::PropertyInfo*>* Method_78_78()
		{
			return ((::Il2CppArray<::System::Reflection::PropertyInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_78_78_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* Method_79_79()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_79_79_OFFSET))(this);
		}

		::System::Type* Method_81_81(::System::String* name)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_81_81_OFFSET))(this, name);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* Method_83_83(::System::String* name)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_83_83_OFFSET))(this, name);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* Method_84_84(::System::String* name, ::System::Reflection::BindingFlags bindingAttr)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_84_84_OFFSET))(this, name, bindingAttr);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* Method_85_85(::System::String* name, ::System::Reflection::MemberTypes type, ::System::Reflection::BindingFlags bindingAttr)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_85_85_OFFSET))(this, name, type, bindingAttr);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* Method_86_86()
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_86_86_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* Method_88_88()
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_88_88_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* Method_89_89(::System::Reflection::MemberTypes memberType, ::System::Reflection::BindingFlags bindingAttr, ::System::Reflection::MemberFilter* filter, ::System::Object* filterCriteria)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, ::System::Reflection::MemberFilter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_89_89_OFFSET))(this, memberType, bindingAttr, filter, filterCriteria);
		}

		::System::Boolean Method_90_90()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_90_90_OFFSET))(this);
		}

		::System::Reflection::TypeAttributes Method_91_91()
		{
			return ((::System::Reflection::TypeAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_91_91_OFFSET))(this);
		}

		::System::Reflection::GenericParameterAttributes Method_92_92()
		{
			return ((::System::Reflection::GenericParameterAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_92_92_OFFSET))(this);
		}

		::System::Boolean Method_93_93()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_93_93_OFFSET))(this);
		}

		::System::Boolean Method_94_94()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_94_94_OFFSET))(this);
		}

		::System::Boolean Method_95_95()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_95_95_OFFSET))(this);
		}

		::System::Boolean Method_96_96()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_96_96_OFFSET))(this);
		}

		::System::Boolean Method_97_97()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_97_97_OFFSET))(this);
		}

		::System::Boolean Method_98_98()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_98_98_OFFSET))(this);
		}

		::System::Boolean Method_99_99()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_99_99_OFFSET))(this);
		}

		::System::Boolean Method_100_100()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_100_100_OFFSET))(this);
		}

		::System::Boolean Method_101_101()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_101_101_OFFSET))(this);
		}

		::System::Boolean Method_102_102()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_102_102_OFFSET))(this);
		}

		::System::Boolean Method_103_103()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_103_103_OFFSET))(this);
		}

		::System::Boolean Method_104_104()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_104_104_OFFSET))(this);
		}

		::System::Boolean Method_105_105()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_105_105_OFFSET))(this);
		}

		::System::Boolean Method_106_106()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_106_106_OFFSET))(this);
		}

		::System::Boolean Method_107_107()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_107_107_OFFSET))(this);
		}

		::System::Boolean Method_108_108()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_108_108_OFFSET))(this);
		}

		::System::Boolean Method_109_109()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_109_109_OFFSET))(this);
		}

		::System::Boolean Method_110_110()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_110_110_OFFSET))(this);
		}

		::System::Boolean Method_111_111()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_111_111_OFFSET))(this);
		}

		::System::Boolean Method_112_112()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_112_112_OFFSET))(this);
		}

		::System::Boolean Method_113_113()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_113_113_OFFSET))(this);
		}

		::System::Boolean Method_114_114()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_114_114_OFFSET))(this);
		}

		::System::Boolean Method_115_115()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_115_115_OFFSET))(this);
		}

		::System::Boolean Method_116_116()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_116_116_OFFSET))(this);
		}

		::System::Boolean Method_117_117()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_117_117_OFFSET))(this);
		}

		::System::Boolean Method_118_118()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_118_118_OFFSET))(this);
		}

		::System::Boolean Method_119_119()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_119_119_OFFSET))(this);
		}

		::System::Boolean Method_120_120()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_120_120_OFFSET))(this);
		}

		::System::Boolean Method_121_121()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_121_121_OFFSET))(this);
		}

		::System::Boolean Method_122_122()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_122_122_OFFSET))(this);
		}

		::System::Int32 Method_123_123()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_123_123_OFFSET))(this);
		}

		::System::Boolean Method_124_124()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_124_124_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* Method_125_125()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_125_125_OFFSET))(this);
		}

		::System::Boolean Method_126_126()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_126_126_OFFSET))(this);
		}

		::System::Boolean Method_127_127()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_127_127_OFFSET))(this);
		}

		::System::Boolean Method_128_128()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_128_128_OFFSET))(this);
		}

		::System::Boolean Method_129_129()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_129_129_OFFSET))(this);
		}

		::System::Boolean Method_130_130()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_130_130_OFFSET))(this);
		}

		::System::Boolean Method_131_131()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_131_131_OFFSET))(this);
		}

		::System::Boolean Method_132_132()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_132_132_OFFSET))(this);
		}

		::System::Boolean Method_133_133()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_133_133_OFFSET))(this);
		}

		::System::Boolean Method_134_134()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_134_134_OFFSET))(this);
		}

		::System::Boolean Method_135_135()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_135_135_OFFSET))(this);
		}

		::System::Boolean Method_136_136()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_136_136_OFFSET))(this);
		}

		::System::Boolean Method_143_143()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_143_143_OFFSET))(this);
		}

		::System::Boolean Method_144_144()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_144_144_OFFSET))(this);
		}

		::System::Type* Method_145_145(::Il2CppArray<::System::Type*>* typeArguments)
		{
			return ((::System::Type*(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_145_145_OFFSET))(this, typeArguments);
		}

		::System::Boolean Method_146_146()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_146_146_OFFSET))(this);
		}

		::System::Boolean Method_147_147()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_147_147_OFFSET))(this);
		}

		::System::Boolean Method_148_148()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_148_148_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* Method_150_150()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_150_150_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* Method_151_151()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_151_151_OFFSET))(this);
		}

		::System::Type* Method_152_152()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_152_152_OFFSET))(this);
		}

		::System::Type* Method_154_154()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_154_154_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* Method_155_155()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_155_155_OFFSET))(this);
		}

		::System::Array* Method_156_156()
		{
			return ((::System::Array*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_156_156_OFFSET))(this);
		}

		::System::Array* Method_157_157()
		{
			return ((::System::Array*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_157_157_OFFSET))(this);
		}

		::System::Void Method_158_158(::Il2CppArray<::System::String*>*& enumNames, ::System::Array*& enumValues)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*&, ::System::Array*&))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_158_158_OFFSET))(this, enumNames, enumValues);
		}

		::System::Type* Method_159_159()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_159_159_OFFSET))(this);
		}

		::System::Boolean Method_160_160(::System::Object* value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_160_160_OFFSET))(this, value);
		}

		::System::String* Method_161_161(::System::Object* value)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_161_161_OFFSET))(this, value);
		}

		static ::System::Int32 Method_162_162(::System::Array* array, ::System::Object* value)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_162_162_OFFSET))(array, value);
		}

		static ::System::Boolean Method_163_163(::System::Type* t)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_163_163_OFFSET))(t);
		}

		::System::Boolean Method_164_164()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_164_164_OFFSET))(this);
		}

		::System::Boolean Method_165_165()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_165_165_OFFSET))(this);
		}

		::System::Boolean Method_166_166()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_166_166_OFFSET))(this);
		}

		::System::Boolean Method_167_167()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_167_167_OFFSET))(this);
		}

		::System::Boolean Method_169_169(::System::Type* c)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_169_169_OFFSET))(this, c);
		}

		::System::Boolean Method_170_170(::System::Object* o)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_170_170_OFFSET))(this, o);
		}

		::System::Boolean Method_171_171(::System::Type* c)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_171_171_OFFSET))(this, c);
		}

		::System::Boolean Method_172_172(::System::Type* other)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_172_172_OFFSET))(this, other);
		}

		::System::Boolean Method_173_173(::System::Type* ifaceType)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_173_173_OFFSET))(this, ifaceType);
		}

		::System::String* Method_174_174()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_174_174_OFFSET))(this);
		}

		::System::String* Method_175_175(::System::Boolean serialization)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_175_175_OFFSET))(this, serialization);
		}

		::System::String* Method_176_176()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_176_176_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Type*>* Method_177_177(::Il2CppArray<::System::Object*>* args)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_177_177_OFFSET))(args);
		}

		::System::Boolean Method_178_178(::System::Object* o)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_178_178_OFFSET))(this, o);
		}

		::System::Boolean Method_179_179(::System::Type* o)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_179_179_OFFSET))(this, o);
		}

		static ::System::Boolean Method_180_180(::System::Type* left, ::System::Type* right)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_180_180_OFFSET))(left, right);
		}

		static ::System::Boolean Method_181_181(::System::Type* left, ::System::Type* right)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_181_181_OFFSET))(left, right);
		}

		::System::Int32 Method_182_182()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_182_182_OFFSET))(this);
		}

		::System::Reflection::InterfaceMapping Method_183_183(::System::Type* interfaceType)
		{
			return ((::System::Reflection::InterfaceMapping(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_183_183_OFFSET))(this, interfaceType);
		}

		::System::Type* Method_184_184()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_184_184_OFFSET))(this);
		}

		::System::Void Method_185_185(::System::UInt32& pcTInfo)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_185_185_OFFSET))(this, pcTInfo);
		}

		::System::Void Method_186_186(::System::UInt32 iTInfo, ::System::UInt32 lcid, ::System::IntPtr ppTInfo)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_186_186_OFFSET))(this, iTInfo, lcid, ppTInfo);
		}

		::System::Void Method_187_187(::System::Guid& riid, ::System::IntPtr rgszNames, ::System::UInt32 cNames, ::System::UInt32 lcid, ::System::IntPtr rgDispId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid&, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_187_187_OFFSET))(this, riid, rgszNames, cNames, lcid, rgDispId);
		}

		::System::Void Method_188_188(::System::UInt32 dispIdMember, ::System::Guid& riid, ::System::UInt32 lcid, ::System::Int16 wFlags, ::System::IntPtr pDispParams, ::System::IntPtr pVarResult, ::System::IntPtr pExcepInfo, ::System::IntPtr puArgErr)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Guid&, ::System::UInt32, ::System::Int16, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_188_188_OFFSET))(this, dispIdMember, riid, lcid, wFlags, pDispParams, pVarResult, pExcepInfo, puArgErr);
		}

		::System::Boolean Method_189_189()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_189_189_OFFSET))(this);
		}

		static ::System::Type* Method_190_190(::System::String* name, ::System::Boolean throwOnError, ::System::Boolean ignoreCase)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_190_190_OFFSET))(name, throwOnError, ignoreCase);
		}

		static ::System::Type* Method_191_191(::System::String* typeName)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_191_191_OFFSET))(typeName);
		}

		static ::System::Type* Method_192_192(::System::String* typeName, ::System::Boolean throwOnError)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_192_192_OFFSET))(typeName, throwOnError);
		}

		static ::System::Type* Method_193_193(::System::String* typeName, ::System::Boolean throwOnError, ::System::Boolean ignoreCase)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_193_193_OFFSET))(typeName, throwOnError, ignoreCase);
		}

		static ::System::Type* Method_194_194(::System::String* typeName, ::System::Boolean throwIfNotFound, ::System::Boolean ignoreCase)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_194_194_OFFSET))(typeName, throwIfNotFound, ignoreCase);
		}

		::System::Type* Method_195_195()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_195_195_OFFSET))(this);
		}

		::System::Type* Method_196_196()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_196_196_OFFSET))(this);
		}

		::System::Boolean Method_197_197()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_197_197_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* Method_198_198(::System::Reflection::MethodInfo* fromNoninstanciated)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_198_198_OFFSET))(this, fromNoninstanciated);
		}

		::System::Reflection::ConstructorInfo* Method_199_199(::System::Reflection::ConstructorInfo* fromNoninstanciated)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::ConstructorInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_199_199_OFFSET))(this, fromNoninstanciated);
		}

		::System::Reflection::FieldInfo* Method_200_200(::System::Reflection::FieldInfo* fromNoninstanciated)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_200_200_OFFSET))(this, fromNoninstanciated);
		}

		static ::System::Type* Method_201_201(::System::RuntimeTypeHandle handle)
		{
			return ((::System::Type*(*)(::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_201_201_OFFSET))(handle);
		}

		static ::System::Type* Method_202_202(::System::IntPtr handle)
		{
			return ((::System::Type*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_TYPE_METHOD_202_202_OFFSET))(handle);
		}
	};
}
